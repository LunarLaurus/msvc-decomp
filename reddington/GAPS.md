# Cases where Reddington's gate stops short

Seen with `reddington x86gate regress --moved-blocks`, version 0.127.1, on C2.DLL of Visual C++ 6.0 (`v6c2`).
In each case a separate walk of both codes, following every branch, found no differing instruction, operand or table
entry. That walk is a script outside this repository, and its word is not a match: the sources stay `OPEN`.
The walk compares paths. It does not see that one side repeats an ending which the other side shares, and 18 of the
sources differ in that way. Their headers say so (`repeats ... of a shared ending`). That is a difference in the
code and not in the placement of blocks.

1. **Jump tables with unused entries.** For a `switch` whose `default` is `__assume(0)`, the compiler writes 0 for a
   value that has no `case`. The walk of the target seems to end the table at the first 0, so later entries are never
   reached: "the object's code at offset N has no counterpart in the target".
   Cases: `10702677`, `1070d368`, `10730701`, `107633a3`,
   `1074065b`.
2. **A tail jump joined with the branch before it.** The object has `je L; jmp fn`; in the target the tool that moved
   the blocks left `jne fn`. Case: `1078c9d4`.
3. **A tail jump dropped because its function follows directly.** Cases: `1074032b`, which runs on into
   `10740344`; also `10702305`, `10703cd9`, `107018e6`, `1070501b`,
   `1073b59f`, `10702b67`, `1073c10c`, `1074974c`, `1070754b` and `107077f4`. Also `10701e85` and
   `10701b62`: "the instruction at 0x... differs", and the address is that of the next function.
4. **One block of the object that stands twice in the target**, or the reverse, such as a lone `ret`: "is the
   counterpart of code that also equals" or "is the counterpart of two places in the object".
   Cases: `1070285f`, `1070233f`, `1071f99f`, `1073b368`, `10759394`,
   `10763185`, `1079734d`, `1070ab0a`, `1074c830`, `1070d39c`,
   `10708bf3`, `10722dc2`, `1074b6f2`, `10755a75`.
5. **Bytes inside the listed size that no branch reaches**: "is neither compared, a followed jump nor padding".
   Cases: `1070d833`, `10713651`, `10743363`, `1078dc8d`, `1072208d`,
   `10774bbd`, `1078d62d`, `1077483c`.
6. **The filter and handler of `__try`, moved away from their function.** "data table referenced at ...: the pointer at
   address ... refers into the function". Cases: `107577bb`, `107578b8`.
7. **A call that never returns, as the last instruction of a moved block.** The object goes on with the code behind the
   call of a `__declspec(noreturn)` function, and the target has an unrelated block there. Cases: `10701193`, `10796efc`,
   `107572af`, `10757bf1`.
8. **A decorated name with an `__int64` parameter.** "the fixup at address ... to
   `?fn_10701bcd@@YIPAUTUPLE@@G_J@Z`, which the symbol map does not hold cannot be resolved", although
   `--symbols-from-names` is given and the table has `fn_10701bcd`. Perhaps the `_J` stops the reading of the name.
   Got round by naming it in `symbols.toml`; `__allshr` is there too. With both, 9 functions are `SAME-MOVED`.
9. **Not sorted by cause yet.** Cases: `107044e1` ("the instruction at 0x10704518 differs") and `1078dcf0` ("the
   object's code at offset 56 has no counterpart in the target"; its jump table has an unused entry, so perhaps kind 1).
   Also `1070791f`, `1071c5b3` and `1078c6a3` ("the instruction at ... differs"), and `10757d4b` ("the fixup at
   0x107835a4 to ... has another value in the target").
   "the instruction at ... differs": `1070a7d4`, `1071732f`, `10730155`, `1073d20d`, `10705c8b`, `10757cce`, `10739d64`. "the object's code
   at offset ... has no counterpart in the target": `10722bca`, `1074c211`, `107307a9`, `1074272d`. Counterpart of two
   places or of other code: `10758a3e`, `1070d089`. `10733134`: "the jump table used at 0x1073314a cannot be compared".
   `10705ad8`: the symbol map does not hold `__aullrem` under that name.
   Also `10708e3e` ("the instruction at 0x10708fb6 is the counterpart of code that also...") and `1072e2b1` ("the instruction at 0x1072e525 is the counterpart of two places in the object").

The causes named under 1 and 2 are read from the messages and the two codes, not from the gate's source.
