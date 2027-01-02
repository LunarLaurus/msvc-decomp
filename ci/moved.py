"""moved.py TARGET TOOLSET SYMBOLS SOURCE... : prove sources whose blocks were moved after linking (SAME-MOVED).

Each source is compiled, its object is linked alone by the original LINK.EXE, and the linked code is walked side by side with the
program along every path. From the walk come only the places: where each stretch of code starts and in which order the
instructions stand there. Every byte of those stretches is then computed from the linked code, with the length and sense of
each jump, and compared with the program.

Read from the program, and counted in the output:
  two-way   a branch whose two ways both lead elsewhere can be written in two forms; which one was used
  filled    a field whose symbol has no address in the source's names or in SYMBOLS, such as a string; the walk compares the string
Prints one line for each source. Exit code 0 only if every source given is EQUAL. Needs wine and the Python package capstone.
"""
import collections, os, re, struct, subprocess, sys, tempfile, tomllib
import capstone
from capstone.x86 import X86_OP_IMM

CC = ['jo', 'jno', 'jb', 'jae', 'je', 'jne', 'jbe', 'ja', 'js', 'jns', 'jp', 'jnp', 'jl', 'jge', 'jle', 'jg']
BASE = 0x20000000  # the test link's image base
NAMED = re.compile(r'(?:fn|g)_([0-9a-f]{8})')
HEADER = re.compile(r'// 0x([0-9a-f]{8}) \S+ flags=(.*?) size=(\d+)')


class Bad(Exception):
    pass


def u32(data, at):
    return struct.unpack_from('<I', data, at)[0]


class Image:
    """A PE file as it lies in memory."""

    def __init__(self, path):
        d = open(path, 'rb').read()
        pe = u32(d, 0x3c)
        count, optional = struct.unpack_from('<H', d, pe + 6)[0], struct.unpack_from('<H', d, pe + 20)[0]
        self.base, size = u32(d, pe + 24 + 28), u32(d, pe + 24 + 56)
        mem = bytearray(size)
        for i in range(count):
            vsize, va, rsize, raw = struct.unpack_from('<4I', d, pe + 24 + optional + 40 * i + 8)
            part = d[raw:raw + min(rsize, vsize or rsize)]
            mem[va:va + len(part)] = part
        self.mem, self.end, self.imports = bytes(mem), self.base + size, u32(d, pe + 24 + 104)

    def at(self, address, n):
        if not self.base <= address <= self.end - n:
            raise Bad(f'0x{address:08x} is outside the program')
        return self.mem[address - self.base:address - self.base + n]


def imports(image):
    """The address of each pointer that the program's import table fills in, by the imported name."""
    out, at = {}, image.imports
    text = lambda rva: image.mem[rva:image.mem.index(b'\0', rva)].decode('latin1')
    while at and u32(image.mem, at + 12):
        names, slots = u32(image.mem, at) or u32(image.mem, at + 16), u32(image.mem, at + 16)
        n = 0
        while u32(image.mem, names + 4 * n):
            hint = u32(image.mem, names + 4 * n)
            if not hint >> 31:
                out[text(hint + 2)] = image.base + slots + 4 * n
            n += 1
        at += 20
    return out


class Obj:
    """A COFF object and the one function of it that is checked."""

    def __init__(self, path, address):
        d = self.d = open(path, 'rb').read()
        nsec = struct.unpack_from('<H', d, 2)[0]
        symtab, nsym = struct.unpack_from('<II', d, 8)
        strings = symtab + 18 * nsym

        def name(b):
            if b[:4] == b'\0\0\0\0':
                return d[strings + u32(b, 4):].split(b'\0', 1)[0].decode('latin1')
            return b.rstrip(b'\0').decode('latin1')
        self.sections = [struct.unpack_from('<8sIIIIIIHHI', d, 20 + 40 * i) for i in range(nsec)]
        self.symbols, i = {}, 0
        while i < nsym:
            value, section, kind, cls, aux = struct.unpack_from('<IhHBB', d, symtab + 18 * i + 8)
            self.symbols[i] = (name(d[symtab + 18 * i:symtab + 18 * i + 8]), value, section, kind, cls)
            i += 1 + aux
        own = [s for s in self.symbols.values() if s[2] > 0 and s[3] == 0x20]
        found = [s for s in own if f'fn_{address:08x}' in s[0]] or own
        if len(found) != 1:
            raise Bad(f'{len(found)} functions could be meant')
        self.name, self.start, self.section = found[0][:3]
        self.code, self.relocs = self.data(self.section), self.relocations(self.section)

    def data(self, k):
        s = self.sections[k - 1]
        return self.d[s[4]:s[4] + s[3]]

    def relocations(self, k):
        s, out = self.sections[k - 1], {}
        for i in range(s[7]):
            at, sym, kind = struct.unpack_from('<IIH', self.d, s[5] + 10 * i)
            out[at] = (self.symbols[sym], kind)
        return out


class Proof:
    def __init__(self, image, obj, address, symbols, linked):
        self.t, self.o, self.address, self.symbols, self.linked = image, obj, address, symbols, linked
        self.imported = imports(image)
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.md.detail = True
        self.cache = {}

    def named(self, name):
        m = NAMED.search(name)
        if m:
            return int(m[1], 16)
        if name.startswith('__imp_') and name not in self.symbols:  # __imp__name or __imp__name@bytes, or a C++ name
            plain = name[6:]
            return self.imported.get(plain, self.imported.get(re.sub(r'@\d+$', '', plain[1:])))
        return self.symbols.get(name)

    def ins(self, x):
        """The instruction at offset x of the object."""
        return self.decode(self.o.code[x:x + 16], x, 'object')

    def tins(self, y):
        """The instruction at address y of the program."""
        return self.decode(self.t.at(y, 16), y, 'program')

    def decode(self, data, at, what):
        if (what, at) not in self.cache:
            i = next(self.md.disasm(bytes(data), at), None)
            if i is None:
                raise Bad(f'no instruction at {at:x} of the {what}')
            self.cache[what, at] = i
        return self.cache[what, at]

    def through(self, x):
        """Where the object's path goes on from x, past plain jumps; ('out', address) for a jump to another function."""
        for _ in range(50):
            i = self.ins(x)
            if i.mnemonic != 'jmp' or i.operands[0].type != X86_OP_IMM:
                return x
            x = self.branch(x, i)
            if isinstance(x, tuple):
                return x
        raise Bad('jump loop in the object')

    def branch(self, x, i):
        field = x + i.size - 4
        if i.size >= 5 and field in self.o.relocs:
            name, value, section, _, _ = self.o.relocs[field][0]
            if section == self.o.section:
                return value
            address = self.named(name)
            if address is None:
                raise Bad(f'jump to {name}, which has no address')
            return ('out', address)
        return i.operands[0].imm

    def tthrough(self, y, stop=None):
        for _ in range(50):
            if y == stop:
                return y
            i = self.tins(y)
            if i.mnemonic != 'jmp' or i.operands[0].type != X86_OP_IMM:
                return y
            y = i.operands[0].imm & 0xffffffff
        raise Bad('jump loop in the program')

    # The walk ------------------------------------------------------------------------------------------------------

    def walk(self):
        o = self.o
        self.labels = sorted({s[1] for s in o.symbols.values() if s[2] == o.section} | {len(o.code)})
        self.seen = {}
        self.todo = [(o.start, self.address)]
        while self.todo:
            x, y = self.todo.pop()
            x = self.through(x)
            if isinstance(x, tuple):
                if self.tthrough(y, x[1]) != x[1]:
                    raise Bad(f'0x{y:08x} does not go on to 0x{x[1]:08x}')
                continue
            y = self.tthrough(y)
            if (x, y) not in self.seen:
                self.seen[x, y] = True
                self.step(x, y)

    def step(self, x, y):
        i, j = self.ins(x), self.tins(y)
        differ = f'0x{y:08x}: the program has "{j.mnemonic} {j.op_str}", the source gives "{i.mnemonic} {i.op_str}"'
        if i.mnemonic in CC:
            if j.mnemonic not in CC:
                raise Bad(differ)
            a, b, goal = CC.index(i.mnemonic), CC.index(j.mnemonic), self.branch(x, i)
            there = j.operands[0].imm & 0xffffffff
            if isinstance(goal, tuple):
                raise Bad(differ + ', a branch out of the function')
            if a == b:
                self.todo += [(x + i.size, y + j.size), (goal, there)]
            elif a ^ 1 == b:
                self.todo += [(x + i.size, there), (goal, y + j.size)]
            else:
                raise Bad(differ)
            return
        if i.size != j.size:
            raise Bad(differ)
        ours, theirs = bytearray(self.o.code[x:x + i.size]), bytearray(self.t.at(y, j.size))
        fields = [p for p in range(x, x + i.size - 3) if p in self.o.relocs]
        values = {p: u32(theirs, p - x) for p in fields}
        for p in fields:
            ours[p - x:p - x + 4] = theirs[p - x:p - x + 4] = b'\0' * 4
        if ours != theirs:
            raise Bad(differ)
        for p in fields:
            value = values[p]
            if self.o.relocs[p][1] == 20:
                value = (value + y + p - x + 4) & 0xffffffff
            place = self.field(p, value)
            if place is not None:
                if i.mnemonic == 'jmp':
                    self.table(place, value)
                else:
                    self.byte_table(place, value)
        if i.mnemonic not in ('ret', 'jmp'):
            self.todo.append((x + i.size, y + j.size))

    def field(self, p, value):
        """Compare the symbol of a field with the program's value; an offset if it lies in the function itself."""
        (name, at, section, _, _), kind = self.o.relocs[p]
        add = struct.unpack_from('<i', self.o.code, p)[0]
        if section == self.o.section and kind == 6:
            return at + add
        address = self.named(name)
        if address is not None:
            if (address + add) & 0xffffffff != value:
                raise Bad(f'{name} is not 0x{value:08x}')
        elif section > 0:
            if self.o.sections[section - 1][7]:
                raise Bad(f'{name} holds addresses, which this check does not compare')
            text = self.o.data(section)[at + add:].split(b'\0', 1)[0] + b'\0'
            if self.t.at(value, len(text)) != text:
                raise Bad(f'the data {name} differs at 0x{value:08x}')
        else:
            raise Bad(f'{name} has no known address')
        return None

    def table(self, a, t):
        end = min((l for l in self.labels if l > a), default=0)
        if end - a < 4:
            raise Bad('empty jump table')
        for q in range(a, end - 3, 4):
            theirs = u32(self.t.at(t + q - a, 4), 0)
            if q in self.o.relocs:
                (_, at, section, _, _), _ = self.o.relocs[q]
                if section != self.o.section:
                    raise Bad('jump table entry outside the function')
                self.todo.append((at + struct.unpack_from('<i', self.o.code, q)[0], theirs))
            elif theirs and any(z in self.o.relocs for z in range(q, end)):
                raise Bad(f'jump table entry {(q - a) // 4} differs')

    def byte_table(self, a, t):
        low = max([a] + [l for l in self.labels if a < l < a + 2])
        end = min((l for l in self.labels if l > low), default=len(self.o.code))
        entries = (low - max([l for l in self.labels if l < low and low - l >= 4] or [0])) // 4
        for m in range(low, end):
            ours, theirs = self.o.code[m], self.t.at(t + m - a, 1)[0]
            if ours >= max(entries, 1):
                break  # the filling behind the table
            if ours != theirs and (ours or any(self.o.code[m:end])):
                raise Bad(f'index table entry {m - a} differs')

    # The bytes -----------------------------------------------------------------------------------------------------

    def rebuild(self):
        """Compute every byte of the stretches that the walk found, and compare."""
        self.count = collections.Counter()
        self.places = collections.defaultdict(list)
        for x, y in self.seen:
            self.places[x].append(y)
        runs, end = [], None
        for y, x in sorted((y, x) for x, y in self.seen):
            if end is not None and y != end:
                j = self.tins(end)
                if not (j.mnemonic == 'jmp' and j.operands[0].type == X86_OP_IMM and end + j.size == y):
                    end = None
            if end is None:
                runs.append([])
            runs[-1].append((y, x))
            end = y + self.tins(y).size
        self.count['runs'] = len(runs)
        for run in runs:
            self.run(run)

    def run(self, run):
        items = []  # [address or None, 'code', offset, size] or [address or None, 'jump', condition or None, goal]
        for n, (y, x) in enumerate(run):
            i, following = self.ins(x), run[n + 1][1] if n + 1 < len(run) else None
            if i.mnemonic in CC:
                c, taken, on = CC.index(i.mnemonic), self.through(self.branch(x, i)), self.through(x + i.size)
                if on == following:
                    items.append((y, 'jump', c, taken))
                elif taken == following:
                    items.append((y, 'jump', c ^ 1, on))
                else:
                    self.count['two-way'] += 1
                    if CC.index(self.tins(y).mnemonic) != c:
                        c, taken, on = c ^ 1, on, taken
                    items += [(y, 'jump', c, taken), (None, 'jump', None, on)]
                continue
            items.append((y, 'code', x, i.size))
            if i.mnemonic not in ('ret', 'jmp'):
                on = self.through(x + i.size)
                if on != following:
                    items.append((None, 'jump', None, on))
        size = [i[3] if i[1] == 'code' else 5 if i[2] is None else 6 for i in items]
        base = run[0][0]
        # a jump to the function that directly follows is left out
        last = items[-1]
        if last[1] == 'jump' and last[2] is None and last[3] == ('out', base + sum(size[:-1])):
            items.pop()
            size.pop()
        index = {i[0]: n for n, i in enumerate(items) if i[0] is not None}

        def goal(g, own):
            if isinstance(g, tuple):
                return g[1]
            places = self.places.get(g)
            if not places:
                raise Bad('a jump leads to code the walk did not reach')
            here = [own[index[p]] for p in places if p in index]
            return here[0] if here else places[0]
        # Every jump starts long and is made short where that reaches, until nothing changes: so the tool that moved the
        # blocks left them. It writes a jump of 127 bytes forward long, though the short form reaches that far.
        while True:
            own, shrunk = [base + sum(size[:n]) for n in range(len(items))], False
            for n, i in enumerate(items):
                if i[1] == 'jump' and size[n] > 2:
                    there = goal(i[3], own)
                    # what lies behind the jump moves up with it
                    if -128 <= there - own[n] - (size[n] if own[n] < there <= own[-1] else 2) < 127:
                        size[n], shrunk = 2, True
            if not shrunk:
                break
        out = b''
        for n, i in enumerate(items):
            out += self.jump(i, goal(i[3], own) - own[n] - size[n], size[n]) if i[1] == 'jump' else self.moved(i, own[n])
        theirs = self.t.at(base, len(out))
        self.count['bytes'] += len(out)
        if out != theirs:
            q = next(n for n in range(len(out)) if out[n] != theirs[n])
            raise Bad(f'byte 0x{base + q:08x} is {theirs[q]:02x}, computed {out[q]:02x}')

    @staticmethod
    def jump(item, distance, size):
        if size == 2:
            return bytes([0xeb if item[2] is None else 0x70 + item[2], distance & 255])
        return (b'\xe9' if item[2] is None else bytes([0x0f, 0x80 + item[2]])) + struct.pack('<i', distance)

    def moved(self, item, own):
        """An instruction of the linked code at its new address."""
        y, _, x, size = item
        load, code = self.linked
        b = bytearray(code[x:x + size])
        for p in range(x, x + size - 3):
            if p not in self.o.relocs:
                continue
            (name, _, section, _, _), kind = self.o.relocs[p]
            if self.named(name) is None:
                self.count['filled'] += 1
                b[p - x:p - x + 4] = self.t.at(y + p - x, 4)
            elif section == 0 and kind == 20:
                # the test link gives outside symbols as absolute ones, and LINK.EXE counts those from the image base
                target = u32(code, p) + load - BASE + p + 4
                b[p - x:p - x + 4] = struct.pack('<I', (target - own - (p - x) - 4) & 0xffffffff)
            elif section != 0:
                add = struct.unpack_from('<i', self.o.code, p)[0]
                b[p - x:p - x + 4] = struct.pack('<I', (self.named(name) + add - (own + p - x + 4 if kind == 20 else 0)) & 0xffffffff)
        return bytes(b)


class Tools:
    """CL.EXE and LINK.EXE under wine, in one working folder."""

    def __init__(self, toolset, work):
        self.bin, self.work = self.entry(toolset, 'bin'), work
        include = self.dos(self.entry(toolset, 'include'))
        path = self.dos(self.bin) + ';' + self.dos(os.path.join(toolset, 'redist'))  # VC5's linker needs msvcp50.dll
        self.env = dict(os.environ, WINEDEBUG='-all', INCLUDE=include, WINEPATH=path)

    @staticmethod
    def entry(folder, name):
        """The file or folder of that name; the two compilers write theirs in different case."""
        return next(os.path.join(folder, f) for f in os.listdir(folder) if f.lower() == name)

    @staticmethod
    def dos(path):
        return 'Z:' + os.path.abspath(path).replace('/', '\\')

    def wine(self, program, *args):
        return subprocess.run(['wine', self.entry(self.bin, program), *args], cwd=self.work, env=self.env, capture_output=True, timeout=600)

    def compile(self, sources):
        groups = collections.defaultdict(list)
        for address, (flags, text) in sources.items():
            open(os.path.join(self.work, f'{address:08x}.cpp'), 'wb').write(text)
            groups[flags].append(f'{address:08x}.cpp')
        for flags, files in groups.items():
            for i in range(0, len(files), 100):
                self.wine('cl.exe', '/nologo', '/c', *flags.split(), *files[i:i + 100])

    def link(self, address, obj, named):
        """Link one object alone; -> where its code section was put, and the linked code."""
        stem = os.path.join(self.work, f'{address:08x}')
        table, strings, names = b'', b'', sorted({s[0] for s in obj.symbols.values() if s[2] == 0 and s[4] == 2})
        names = [(n, named(n)) for n in names if named(n) is not None]
        for name, value in names:
            table += struct.pack('<IIIhHBB', 0, 4 + len(strings), value, -1, 0, 2, 0)
            strings += name.encode('latin1') + b'\0'
        head = struct.pack('<HHIIIHH', 0x14c, 0, 0, 20, len(names), 0, 0)
        open(stem + '.abs.obj', 'wb').write(head + table + struct.pack('<I', 4 + len(strings)) + strings)
        self.wine('link.exe', '/nologo', '/dll', '/noentry', '/nodefaultlib', '/force:unresolved', '/opt:noref', '/incremental:no',
                  f'/base:0x{BASE:x}', f'/map:{address:08x}.map', f'/out:{address:08x}.dll', f'{address:08x}.obj', f'{address:08x}.abs.obj')
        if not os.path.exists(stem + '.dll'):
            raise Bad('LINK.EXE wrote no file')
        place = re.search(re.escape(obj.name) + r'\s+([0-9a-f]{8})\s', open(stem + '.map', errors='replace').read())
        if not place:
            raise Bad('the function is not in the linker map')
        load, image = int(place[1], 16) - obj.start, Image(stem + '.dll')
        code = image.at(load, len(obj.code))
        for i in range(len(code)):
            if code[i] != obj.code[i] and not any(p in obj.relocs for p in range(i - 3, i + 1)):
                raise Bad('LINK.EXE changed the code itself')
        return load, code


def prove(image, tools, symbols, address):
    path = os.path.join(tools.work, f'{address:08x}.obj')
    if not os.path.exists(path):
        raise Bad('does not compile')
    obj = Obj(path, address)
    p = Proof(image, obj, address, symbols, None)
    p.linked = tools.link(address, obj, p.named)
    p.walk()
    p.rebuild()
    return p


def main(target, toolset, symbols, files):
    table = {}
    if os.path.exists(symbols):
        table = {s['name']: int(str(s['address']), 0) for s in tomllib.load(open(symbols, 'rb')).get('symbol', [])}
    image, sources, total, failed = Image(target), {}, collections.Counter(), 0
    for f in files:
        text = open(f, 'rb').read()
        m = HEADER.match(text.decode('latin1'))
        if not m or int(m[1], 16) in sources:
            print(f'{f}: no header, or its address is given twice')
            return 1
        sources[int(m[1], 16)] = (m[2], text)
    with tempfile.TemporaryDirectory() as work:
        tools = Tools(toolset, work)
        tools.compile(sources)
        for address in sorted(sources):
            try:
                c = prove(image, tools, table, address).count
                print(f'0x{address:08x} EQUAL bytes={c["bytes"]} runs={c["runs"]} two-way={c["two-way"]} filled={c["filled"]}')
                total += c
            except Exception as e:  # a hostile source must fail, whatever it breaks
                failed += 1
                print(f'0x{address:08x} NOT PROVED {e if isinstance(e, Bad) else repr(e)}')
    print(f'{len(sources)} moved functions: {len(sources) - failed} EQUAL, {failed} not proved; {total["bytes"]} bytes, '
          f'{total["runs"]} runs, {total["two-way"]} two-way, {total["filled"]} filled')
    return 1 if failed or not sources else 0


if __name__ == '__main__':
    sys.exit(main(*sys.argv[1:4], sys.argv[4:]))
