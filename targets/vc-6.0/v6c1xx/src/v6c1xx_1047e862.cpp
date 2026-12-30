// 0x1047e862 OPEN flags=/O2 size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned int f0; int f4; void fn_1047e862(S2 *); };
struct S2 { int f0; int f4; unsigned int f8; int unkc; int unk10; int unk14; char f18; int fn_1042e302(int); };

void S1::fn_1047e862(S2 *p1)
{
    int v1;
    int v0;
    int v2;
    char v6;
    int v3;

    v0 = this->f0;
    v2 = this->f4 - v0;
    if (!v2) {
        return;
    }
    v3 = v2 + 1;
    if (v3 >= 0) {
        if ((p1->f4 + v3) > (p1->f8 + p1->f0)) {
            v1 = p1->fn_1042e302(v3);
            if (!v1) {
                goto L1047e883;
            }
        }
        v1 = 1;
        goto L1047e883;
    }
    v1 = 0;
L1047e883:
    v6 = p1->f18;
    p1->f18 &= v1 & -0xff;
    if (v6 & (char)(v1 & -0xff)) {
        memcpy((void *)p1->f4, (void *)v0, v2);
        p1->f4 += v2;
    }
    this->f4 = this->f0;
}
