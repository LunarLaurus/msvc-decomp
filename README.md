# msvc-decomp

A work-in-progress matching decompilation of Microsoft Visual C++ compilers: C and C++ that the compiler of the day turns back into the
bytes of the shipped compiler programs.

No compiler media, libraries or disassembly are in this repository. You need your own copy of each release.
`docs/toolsets/` lists the SHA-256 of every file of the releases used, so you can check yours.

## Targets

| prefix | version | file | put your copy at | matched with | sources |
|---|---|---|---|---|---|
| `v6c2` | `vc-6.0` | `BIN/C2.DLL` | `orig/vc-6.0/BIN/C2.DLL` | msvc-6.0-8168 | `targets/vc-6.0/v6c2/src/` |
| `v6cl` | `vc-6.0` | `BIN/CL.EXE` | `orig/vc-6.0/BIN/CL.EXE` | msvc-6.0-8168 | `targets/vc-6.0/v6cl/src/` |
| `v6c1` | `vc-6.0` | `BIN/C1.DLL` | `orig/vc-6.0/BIN/C1.DLL` | msvc-6.0-8168 | `targets/vc-6.0/v6c1/src/` |
| `v6c1xx` | `vc-6.0` | `BIN/C1XX.DLL` | `orig/vc-6.0/BIN/C1XX.DLL` | msvc-6.0-8168 | `targets/vc-6.0/v6c1xx/src/` |
| `v5cl` | `vc-5.0` | `bin/cl.exe` | `orig/vc-5.0/bin/cl.exe` | msvc-5.0-sp3 | `targets/vc-5.0/v5cl/src/` |
| `v5c1` | `vc-5.0` | `bin/c1.dll` | `orig/vc-5.0/bin/c1.dll` | msvc-5.0-sp3 | `targets/vc-5.0/v5c1/src/` |
| `v5c1xx` | `vc-5.0` | `bin/c1xx.dll` | `orig/vc-5.0/bin/c1xx.dll` | msvc-5.0-sp3 | `targets/vc-5.0/v5c1xx/src/` |
| `v5c2` | `vc-5.0` | `bin/c2.exe` | `orig/vc-5.0/bin/c2.exe` | msvc-5.0-sp3 | `targets/vc-5.0/v5c2/src/` |

## How it fits together

- **[Reddington](https://github.com/LunarLaurus/reddington)** is the judge and the bookkeeper. It compiles a source,
  compares the result with your copy of the program and prints `SAME` or the first difference. It also set up this
  repository's layout, checks and progress pages.
- **The compiler** is your own copy. It runs as it is on Windows, and under Wine on Linux and macOS.
- **[Anachron-R](https://github.com/LunarLaurus/anachron-r)** is the other way on Linux. It turns your own copy of an old
  compiler into a native program, so Reddington can run it without Wine.

To use Anachron-R, build the two compilers with it from your own copies. Its
[Microsoft guide](https://github.com/LunarLaurus/anachron-r/blob/main/docs/microsoft.md) lists what each needs:

```sh
python3 tools/recompile.py build ms-vc-6.0-r /path/to/vc6
python3 tools/recompile.py build ms-vc-5.0-sp3-r /path/to/vc5
```

Built programs hold translated compiler code. Keep them private and never commit them.

## Checking a program

From the top of the repository, with the compiler in the table and the Reddington version that `.github/workflows/check.yml`
names:

```sh
reddington x86gate regress --target orig/<version>/<file> --functions targets/<version>/<prefix>/functions.toml \
    --functions-sha256 <sha256 of that file> --symbols-from-names --symbols targets/<version>/<prefix>/symbols.toml \
    --compiler-dir <your compiler folder> --compiler <profile> --max-masked 0
```

`<your compiler folder>` holds the original `BIN` and `INCLUDE`. Add `--runner wine` for Wine, or
`--compiler-program <program>` for one that Anachron-R built.

Only `SAME` counts as a match. `SAME-MOVED`, equal except for where blocks of code stand, is counted apart.

## Contributing

[AGENTS.md](AGENTS.md) has the rules, for people and for AI agents. See also Reddington's
[working on a project](https://github.com/LunarLaurus/reddington/blob/main/docs/working-on-a-project.md).

## Licence

This repository's own work is under the [Apache License 2.0](LICENSE). It gives no rights in the original programs.
It is an unofficial reconstruction, not connected with their makers. See [NOTICE](NOTICE).
