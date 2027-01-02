# Working in this repository

Goal: C and C++ that a Microsoft programmer could have written, and that the original compiler turns into the exact bytes of
Microsoft's own compiler programs. There are eight: four of Visual C++ 5.0 SP3 and four of 6.0 (build 8168). The table in
`README.md` lists them. Each is matched with the compiler of its own release.

Read `STATUS.md` first. Before you match a function or write a tool, read `.claude/skills/reddington/SKILL.md`: it says which
command of Reddington does the job.

Below, `<version>` and `<prefix>` are the program's columns in that table, such as `vc-6.0` and `v6c2`.

## The original files

- You need your own copy of the two compilers. The programs to match are files of those compilers, so you need nothing else.
- Put each program where the table says, such as `orig/vc-6.0/BIN/C2.DLL`. Git ignores them there. Check them, and the
  compilers, against `docs/toolsets/`, and do not match against a file with another SHA-256.
- If a file is missing, an agent says so and asks its user. It does not fetch one from the internet by itself. This is about a
  contributor's computer: what CI does is written in `.github/workflows/`.

## This repository is public

- Never commit the original programs, compilers, headers or libraries, objects built here, disassembly listings or raw
  decompiler output.
- Never commit passwords, keys, internal host names or paths of your home folder.
- Do not write anyone's real name, email address or other private details in files, issues or pull requests. Use their GitHub
  handle. Your commits carry the name and address of your own git settings; which ones is your choice.
- An agent asks its user before it posts in another repository.

## Matching one function

You need its address, its size and the compiler switches.

1. Read the function with any disassembler. Keep the output out of the repository.
2. Search `targets/<version>/<prefix>/src/` for the addresses, offsets and strings it uses, and reuse the types you find.
3. Write plain C or C++ of the time. Nothing may be there only to force the bytes: no inline assembly, no code as byte arrays,
   no fixed addresses, no padding arrays, no stub functions. The skill names the one exception, functions that Microsoft itself
   wrote in assembly. Name a function or global that nobody has identified after its address: `fn_10744749`, `g_107ac0b0`.
4. Put it in `targets/<version>/<prefix>/src/<prefix>_<address>.cpp`, one function in each file. The first line has the address,
   the state (`MATCH` or `OPEN`), the switches and the size in bytes. Begin with `OPEN`:
   `// 0x107671dc OPEN flags=/O2 /Gr /Ow size=27`
5. Check it. The gate reads the address, size and switches from a list, and `functions.toml` holds only the matches, so first
   write a list of the open functions. Example for `v6c2_107671dc`:
   ```sh
   reddington tools function-list --write --open --prefix v6c2 --src targets/vc-6.0/v6c2/src --out orig/open.toml
   reddington x86gate --target orig/vc-6.0/BIN/C2.DLL --function v6c2_107671dc \
       --functions orig/open.toml --functions-sha256 $(sha256sum orig/open.toml | cut -d' ' -f1) \
       --symbols targets/vc-6.0/v6c2/symbols.toml --symbols-from-names --max-masked 0 \
       --compiler-dir <compiler folder> --compiler msvc-6.0-8168
   ```
   With the original compiler on Linux or macOS, add `--runner wine`. Write the list again after you change a header line.
6. `SAME` is a match: change `OPEN` to `MATCH` and run `reddington tools function-list --write`. `DIFFERENT` names the
   first difference: start there, because later ones often follow from it.
7. If it is `DIFFERENT`, read `docs/SAME-MOVED.md`. Parts of many original functions were moved to other addresses after linking,
   and such a function can at best be `SAME-MOVED`. That is not a match. The document says how to recognise one and what to do.
8. If you stop before it matches, leave the source as `OPEN`, with a comment that gives the first difference and what you tried.

## Reporting

- Quote the line the tool printed. Never report a match from memory.
- Say which names and types are guesses, and where the others came from.
- A check that compared nothing has failed.
- Keep a commit to one subject. When the number of matches changes, update the counts in `STATUS.md`: CI compares them with
  the sources.
