// 0x0044a9fa OPEN flags=/O2 /Gr /Ow /Zp1 size=138
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; unsigned int f14_0 : 10; unsigned int f14_10 : 1; unsigned int f14_11 : 21; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10[11]; short unk3c; int f3e; };
extern int g_00490b74;
extern int g_00495f18;
extern unsigned int g_0049a604;
S2 *fn_0041f453(int);
int fn_00486b3c(int, int);

void fn_0044a9fa(S1 *p1)
{
    S2 *v0;
    int v1;
    int v2;

    if (!(v0 = fn_0041f453(p1->f24))) {
        fn_00486b3c((int)&g_0049a604, 0x3c7);
    }
    v1 = p1->f10;
    if (g_00495f18 > 3) {
        if ((unsigned int)v1 < 8) {
            goto L0044aa33;
        }
        if ((v0->f3e == 4) && !p1->f14_10) {
            if (g_00490b74 != 0) {
                goto L0044aa33;
            }
            v0->f3e = 8;
        }
    }
L0044aa33:
    if (((unsigned int)v1 > 4) && !p1->f14_10) {
        v2 = v0->f3e > 8 ? 8 : v0->f3e;
        goto L0044aa45;
    }
    if (v0->f3e > 4) {
        v2 = 4;
        goto L0044aa45;
    }
    v2 = v0->f3e;
L0044aa45:
    p1->fc = (v0->fc + v2 - 1) & ~(v2 - 1);
    v0->fc = v1 + ((v2 + v0->fc - 1) & ~(v2 - 1));
}
