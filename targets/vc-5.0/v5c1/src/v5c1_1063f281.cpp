// 0x1063f281 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4; int f8; int unkc; int unk10; int unk14; };
extern int g_1065e4e0;

int fn_1063f281(int p1, int p2)
{
    S1 loc24;

    if (p2 != 6) {
        if (p2 != 0x1f) {
            goto L1063f2bc;
        }
        loc24.f8 = g_1065e4e0;
    } else {
        loc24.f0 = 0;
L1063f2bc:
        *(char *)&loc24 = p2;
    }
    memcpy((void *)p1, (void *)&loc24, 0x18);
    return p1;
}
