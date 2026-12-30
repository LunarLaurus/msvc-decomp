// 0x1063aa0a OPEN flags=/O2 size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; void fn_1063aa0a(S2 *); };
struct S2 { unsigned int f0; int f4; unsigned int f8; int unkc; int unk10; int unk14; unsigned char f18; int fn_10617c5c(int); };

void S1::fn_1063aa0a(S2 *p1)
{
    int v4;
    int v2;
    int v3;
    int v0 = this->f0;

    if (v2 = this->f4 - v0) {
        if ((v3 = v2 + 1) >= 0) {
            if (!(((p1->f4 + v3) > (p1->f8 + p1->f0)) && !(v4 = p1->fn_10617c5c(v3)))) {
                v4 = 1;
            }
            goto L1063aa2b;
        }
        v4 = 0;
L1063aa2b:
        p1->f18 &= v4 & 1;
        if (p1->f18) {
            memcpy((void *)p1->f4, (void *)v0, v2);
            p1->f4 += v2;
        }
        this->f4 = this->f0;
    }
}
