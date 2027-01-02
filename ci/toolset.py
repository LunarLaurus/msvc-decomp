"""toolset.py SOURCE SUMS DEST : build a compiler folder from a public copy, taking only files whose SHA-256 is in SUMS.

SOURCE may have any layout and any case of names; DEST gets the names that SUMS gives. Only what the checks use is taken: the
programs, the headers and the redistributable libraries, but no batch files. Every one of those that SUMS lists must be found, but for MSVCRT.DLL,
which wine has itself.
"""
import hashlib, os, shutil, sys


def main(source, sums, dest):
    want = {}
    for line in open(sums):
        digest, name = line.split(maxsplit=1)
        name = name.strip().lstrip('*')
        if name.split('/')[0].lower() in ('bin', 'include', 'redist') and not name.lower().endswith('.bat'):
            want.setdefault(digest, []).append(name)
    have = 0
    for folder, _, files in os.walk(source):
        for f in files:
            path = os.path.join(folder, f)
            if os.path.islink(path):
                continue
            for name in want.pop(hashlib.sha256(open(path, 'rb').read()).hexdigest(), []):
                to = os.path.join(dest, name)
                os.makedirs(os.path.dirname(to), exist_ok=True)
                shutil.copyfile(path, to)
                have += 1
    missing = sorted(n for names in want.values() for n in names if not os.path.basename(n).lower().startswith('msvcrt'))
    print(f'{have} files taken, {len(missing)} missing', *missing[:20])
    return 1 if missing or not have else 0


if __name__ == '__main__':
    sys.exit(main(*sys.argv[1:]))
