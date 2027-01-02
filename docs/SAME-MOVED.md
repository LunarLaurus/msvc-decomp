# SAME and SAME-MOVED

After `C1`, `C1XX` and `C2` of both releases were linked, a tool that we have not identified moved parts of many functions to
other addresses. `cl` and `link` do not do this. No function of the two `CL.EXE` is known to be moved.

- **`SAME`**: our compiled function has the same bytes as the original.
- **`SAME-MOVED`**: it has the same instructions, but some stand at other addresses or in another order. Jumps may also be
  inverted (`je` for `jne`), longer or shorter, added or left out, because their targets moved.

The gate cannot tell why the order differs. It prints `SAME-MOVED` for a moved function, and also when our own source makes `cl`
write the code in another order. The second kind can become `SAME`, so try for `SAME` first.

## Example: moved

`0x107671dc` in `v6c2` returns 1 from a place far outside the function:

| | our object | the original |
|---|---|---|
| main code | offsets `0x00` to `0x13` | `0x107671dc` to `0x107671f1` |
| `return 1` (8 bytes) | offset `0x14` | `0x10776bf0`, about 64,000 bytes further on |
| `return 0` (5 bytes) | offset `0x1c` | `0x107671f2` |

`cl` writes a function in one piece, so no source gives the original's bytes.

## Example: not moved

`0x1049c11e` in `v5c1xx` was marked `SAME-MOVED` with this source, where the original has `return 1` first:

```cpp
    if (!a) goto fail;
    v = a->f4;
    if (!v) goto fail;
    if (!(v->f0 & 0x30)) goto fail;
    return 1;
fail:
    return 0;
```

Written as `return a && a->f4 && a->f4->f0 & 0x30;` it is `SAME`.

## Was the original moved?

Follow every jump from the start of the original function. Its range is the header's address up to address + size. Signs:

1. A jump leaves the range, and its target is not in `ghidra_functions.txt`; or a conditional jump (`jcc`) goes to another function.
2. A jump goes back to a lower address, but is not part of a loop: no path leads from its target to the jump again.
3. A `jcc` is directly followed by a `jmp`.
4. A `jmp` goes back to a lower address, and a `ret` stands between the two. Often this is part of a loop's body.

Measured on 2 January 2027, without the two `CL.EXE`:

| | functions | with a sign |
|---|---|---|
| `SAME-MOVED` | 2,272 | 2,121 (93%) |
| `SAME` | 3,480 | 20 (0.6%) |

A sign is strong evidence and not proof. In `CL.EXE`, 25 of 230 `SAME` functions have one.

## What to do

1. Look for the signs.
2. Write the source from the order in which the code runs, not from its addresses. Read a `jmp` as "go on there". Do not use `goto`
   to copy the order of the original.
3. Run the two commands of step 5 in `AGENTS.md`. If the gate prints `SAME`, it is a match.
4. If it prints `DIFFERENT`, run the gate command again with `--moved-blocks`:
   - `DIFFERENT`: an instruction differs. Correct the source there, and go back to step 3.
   - `SAME-MOVED`, and the original has a sign: go to step 6.
   - `SAME-MOVED`, and the original has no sign: go to step 5.
5. Change the source so that it does the same but `cl` may order it differently, and run step 3 after each change:
   - replace `goto` with `if`, `else`, `&&` and `||`;
   - exchange the `if` and `else` parts and negate the condition;
   - exchange an early `return` and a nested `if`;
   - exchange `while`, `do` and `for`, and a `switch` and a chain of `if`.
6. Keep the state `OPEN` and add the line that fits:
   ```cpp
   // OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
   // OPEN: SAME-MOVED with --moved-blocks, but no sign that the original was moved. Tried: <what you changed>
   ```

Never add to `functions.toml`, or count as a match, a function that is only `SAME-MOVED`.
