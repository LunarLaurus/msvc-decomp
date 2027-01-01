# Status

Keep this to one page.

## Count

Matched functions: 3673, 219,558 bytes of at most 3,415,685 (6.43 percent).

| program | matched functions | matched bytes |
|---|---|---|
| vc-6.0 v6c2 | 555 of 2,470 | 31,749 of 622,580 |
| vc-6.0 v6cl | 121 of 136 | 19,232 of 24,516 |
| vc-6.0 v6c1 | 399 of 1,472 | 23,575 of 331,721 |
| vc-6.0 v6c1xx | 888 of 3,195 | 45,031 of 765,898 |
| vc-6.0 total | 1,963 of 7,273 | 119,587 of 1,744,715 |
| vc-5.0 v5cl | 109 of 117 | 14,468 of 20,420 |
| vc-5.0 v5c1 | 314 of 1,413 | 16,835 of 323,536 |
| vc-5.0 v5c1xx | 780 of 3,160 | 40,333 of 753,610 |
| vc-5.0 v5c2 | 507 of 2,359 | 28,335 of 573,404 |
| vc-5.0 total | 1,710 of 7,049 | 99,971 of 1,670,970 |

The progress page has the same figures. On 30 December 2026 the gate printed `SAME`, with no byte masked, for all
3,559 functions matched by then, with Anachron-R builds of both compilers. On 1 January 2027, after the ports between
the two `C2`, it printed `SAME` for all 507 of v5c2 and all 555 of v6c2, with the original compilers under Wine; the
other six lists did not change and were not run again.

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- Function counts come from each program's `ghidra_functions.txt`. The run-time library and the import
  thunks are not separated from the program's own code yet, so every function counts as the program's own.

## Next

1. Separate the run-time library and the import thunks from the program's own code.
2. Match the program's functions, smallest first.
