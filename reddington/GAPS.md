# Cases where Reddington's gate stops short

Seen with `reddington x86gate regress --moved-blocks`, version 0.127.1, on C2.DLL of Visual C++ 6.0 (`v6c2`).
In each case a separate walk of both codes, following every branch, found no differing instruction, operand or table
entry. That walk is a script outside this repository, and its word is not a match: the sources stay `OPEN`.

1. **Jump tables with unused entries.** For a `switch` whose `default` is `__assume(0)`, the compiler writes 0 for a
   value that has no `case`. The walk of the target seems to end the table at the first 0, so later entries are never
   reached: "the object's code at offset N has no counterpart in the target".
   Cases: `10702677`, `1070d368`, `10730701`, `107633a3`.
2. **A tail jump joined with the branch before it.** The object has `je L; jmp fn`; in the target the tool that moved
   the blocks left `jne fn`. Case: `1078c9d4`.
3. **A tail jump dropped because its function follows directly.** Cases: `1074032b`, which runs on into
   `10740344`; also `10702305`, `10703cd9`, `107018e6`, `1070501b`,
   `1073b59f`, `10702b67`, `1073c10c` and `1074974c`.
4. **One block of the object that stands twice in the target**, or the reverse, such as a lone `ret`: "is the
   counterpart of code that also equals" or "is the counterpart of two places in the object".
   Cases: `1070285f`, `1070233f`, `1071f99f`, `1073b368`, `10759394`,
   `10763185`, `1079734d`.
5. **Bytes inside the listed size that no branch reaches**: "is neither compared, a followed jump nor padding".
   Cases: `1070d833`, `10713651`, `10743363`, `1078dc8d`.
6. **The filter and handler of `__try`, moved away from their function.** "data table referenced at ...: the pointer at
   address ... refers into the function". Cases: `107577bb`, `107578b8`.
7. **A call that never returns, as the last instruction of a moved block.** The object goes on with the code behind the
   call of a `__declspec(noreturn)` function, and the target has an unrelated block there. Cases: `10701193`, `10796efc`.

The causes named under 1 and 2 are read from the messages and the two codes, not from the gate's source.
