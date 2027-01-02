# Status

Keep this to one page.

## Count

Matched functions: 3710, 221,577 bytes of at most 3,415,685 (6.49 percent).

| program | matched functions | matched bytes |
|---|---|---|
| vc-6.0 v6c2 | 559 of 2,470 | 32,091 of 622,580 |
| vc-6.0 v6cl | 121 of 136 | 19,232 of 24,516 |
| vc-6.0 v6c1 | 400 of 1,472 | 23,628 of 331,721 |
| vc-6.0 v6c1xx | 891 of 3,195 | 45,255 of 765,898 |
| vc-6.0 total | 1,971 of 7,273 | 120,206 of 1,744,715 |
| vc-5.0 v5cl | 109 of 117 | 14,468 of 20,420 |
| vc-5.0 v5c1 | 318 of 1,413 | 16,974 of 323,536 |
| vc-5.0 v5c1xx | 805 of 3,160 | 41,594 of 753,610 |
| vc-5.0 v5c2 | 507 of 2,359 | 28,335 of 573,404 |
| vc-5.0 total | 1,739 of 7,049 | 101,371 of 1,670,970 |

The progress page has the same figures. On 30 December 2026 the gate printed `SAME`, with no byte masked, for all
3,559 functions matched by then, with Anachron-R builds of both compilers. On 2 January 2027, after the ports between
the two `C2`, it printed `SAME` for all 507 of v5c2 and all 559 of v6c2, with the original compilers under Wine; and, after 33
sources that were `SAME-MOVED` were rewritten, for all of v5c1, v5c1xx, v6c1 and v6c1xx. The two `CL.EXE` lists did not
change and were not run again.

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- Function counts come from each program's `ghidra_functions.txt`. The run-time library and the import
  thunks are not separated from the program's own code yet, so every function counts as the program's own.

## Next

1. Separate the run-time library and the import thunks from the program's own code.
2. Match the program's functions, smallest first.
