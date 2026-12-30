// 0x1041d738 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
#include <stdlib.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int fc; S2 *f10; int f14; void fn_1041d738(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_10491a45(int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

void S1::fn_1041d738(void)
{
    int v0;
    int v9;

    if ((this->f0 - this->f8) > this->f14) {
        goto L10461cdf;
    }
    for (; 1; fn_10491a45(0x4c)) {
        if (VirtualAlloc(this->f4, v9 = ((v0 = this->f10->f8) + this->f0 - this->f4 - 1) & ~(v0 - 1), 0x1000, 4)) {
            this->f4 += v9;
            this->fc += v9;
            return;
        }
        goto L10461cee;
L10461cdf:
        ;
    }
L10461cee:
    fn_10491a45(0x3c);
    this->f4 += v9;
    this->fc += v9;
}
