// 0x106313a4 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; };
extern int g_1065d4e4;

int fn_106313a4(int p1, unsigned int p2)
{
    S1 loc24;

    if (p2 == 6) {
        loc24.f0 = 0;
        goto L106313df;
    }
    if (p2 != 0x1f) {
        goto L106313df;
    }
    for (loc24.fc = g_1065d4e4; 1; *(char *)&loc24 = p2) {
        memcpy((void *)p1, (void *)&loc24, 0x18);
        return p1;
L106313df:
        ;
    }
}
