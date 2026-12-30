// 0x10609883 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
#include <stdlib.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; unsigned int fc; S2 *f10; int f14; void fn_10609883(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_10646223(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

void S1::fn_10609883(void)
{
    int v2;
    int v9;

    if ((this->f0 - this->f8) > this->f14) {
        goto L1062b898;
    } else {
        while (1) {
            v9 = ((v2 = this->f10->f8) + this->f0 - this->f4 - 1) & ~(v2 - 1);
            if (VirtualAlloc(this->f4, v9, 0x1000, 4)) {
                this->f4 += v9;
                this->fc += v9;
                return;
            }
            fn_10646223(0x3c);
            this->f4 += v9;
            this->fc += v9;
            return;
L1062b898:
            fn_10646223(0x4c);
        }
    }
}
