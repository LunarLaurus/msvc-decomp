// 0x004283b4 OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
struct S1 { int unk0[13]; short unk34; int f36; };
char fn_0042032b(void);

int fn_004283b4(S1 *p1)
{
    char v2 = fn_0042032b() & 0x1f;
    int v7;

    if (v2 & 0x10) {
        v2 &= 0xef;
        if (v2 == 6) {
            p1->f36 |= 0x4000;
        }
    }
    p1->f36 = v7 = (p1->f36 & -0x10) | (v2 & 0xf);
    return v7;
}
