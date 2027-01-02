"""prove.py PREFIX TOOLSETS : prove every match that one program's sources claim, with the original compiler.

PREFIX is a program of .reddington/scaffold.toml, such as v6c2. TOOLSETS holds the unpacked compilers
(vc-6.0-8168/toolset, vc-5.0-sp3/toolset); the program itself is one of the compiler's own files.
1. SAME: Reddington's gate must print SAME, no byte masked, for every source whose header says MATCH.
2. SAME-MOVED: every address in the program's moved.txt must get that verdict from the gate, and ci/moved.py must compute
   its bytes. The words SAME-MOVED in a source are only a remark, and such a source stays open.
Needs reddington and wine on PATH, and capstone for step 2.
"""
import glob, hashlib, os, re, subprocess, sys, tempfile, tomllib

HEADER = re.compile(r'// 0x([0-9a-f]{8}) (\w+) flags=(.*?) size=(\d+)')


def sha(path):
    return hashlib.sha256(open(path, 'rb').read()).hexdigest()


def gate(args, functions, count, verdict):
    """Run the gate on a list; true if it gave the verdict for all of it."""
    cmd = ['reddington', 'x86gate', 'regress', *args, '--functions', functions, '--functions-sha256', sha(functions)]
    lines = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True).stdout.splitlines()
    passed = {l.split()[0] for l in lines if len(l.split()) > 3 and l.split()[3] == verdict}
    for l in lines:
        if not (len(l.split()) > 3 and l.split()[3] == verdict) and not l.startswith('NOTE'):
            print(l[:300])
    print(f'{verdict}: {len(passed)} of {count}')
    return len(passed) == count


def main(prefix, toolsets):
    scaffold = tomllib.load(open('.reddington/scaffold.toml', 'rb'))
    version, program = next((v, f) for v in scaffold['version'] for f in v['file'] if f['prefix'] == prefix)
    toolset = os.path.abspath(os.path.join(toolsets, program['compiler'].replace('msvc-', 'vc-', 1), 'toolset'))
    folder, target = f'targets/{version["name"]}/{prefix}', os.path.join(toolset, program['exe'])
    if sha(target) != program['sha256']:
        sys.exit(f'{program["exe"]} is not the original')
    known = {int(l.split()[0], 16) for l in open(f'{folder}/ghidra_functions.txt') if l.startswith('0x')}
    path = f'{folder}/moved.txt'
    claims = [l.split()[0][2:] for l in open(path) if l.startswith('0x')] if os.path.exists(path) else []
    match, moved = [], []
    for path in sorted(glob.glob(f'{folder}/src/*.cpp')):
        h = HEADER.match(open(path, encoding='latin1').read())
        if not h or os.path.basename(path) != f'{prefix}_{h[1]}.cpp':
            sys.exit(f'{path}: no header line, or another address than in the name')
        if h[2] != 'MATCH' and h[1] not in claims:
            continue
        if int(h[1], 16) not in known:
            sys.exit(f'{path}: no function starts at 0x{h[1]}, says ghidra_functions.txt')
        if h[2] == 'MATCH':
            match.append(h[1])
        else:
            moved.append((h, path))
    if sorted(claims) != sorted(h[1] for h, _ in moved):
        sys.exit('moved.txt names a function twice, one without a source, or one that is a MATCH')
    listed = sorted(f['address'][2:] for f in tomllib.load(open(f'{folder}/functions.toml', 'rb'))['function'])
    if listed != sorted(match) or not match:
        sys.exit('functions.toml and the MATCH headers name different functions')

    args = ['--target', target, '--compiler-dir', toolset, '--compiler', program['compiler'], '--runner', 'wine',
            '--symbols-from-names', '--max-masked', '0', '--jobs', '4']
    symbols = f'{folder}/symbols.toml'
    if os.path.exists(symbols):
        args += ['--symbols', symbols]
    ok = gate(args, f'{folder}/functions.toml', len(match), 'SAME')
    if moved:
        with tempfile.NamedTemporaryFile('w', suffix='.toml') as f:
            for h, path in moved:
                f.write(f'[[function]]\nname = "{prefix}_{h[1]}"\nsource = "{path}"\naddress = "0x{h[1]}"\nsize = {h[4]}\nflags = "{h[3]}"\n')
            f.flush()
            ok &= gate(args + ['--moved-blocks'], f.name, len(moved), 'SAME-MOVED')
        script = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'moved.py')
        ok &= subprocess.run([sys.executable, script, target, toolset, symbols, *(p for _, p in moved)]).returncode == 0
    print(f'{prefix}: {"all claims proved" if ok else "NOT PROVED"} ({len(match)} SAME, {len(moved)} SAME-MOVED claimed)')
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main(*sys.argv[1:]))
