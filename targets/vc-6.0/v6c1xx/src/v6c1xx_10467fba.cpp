// 0x10467fba OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; };
extern int g_104d1520;

int fn_10467fba(int p1, int p2)
{
    S1 loc40;

    if (p2 == 6) {
        loc40.f0 = 0;
        goto L10467ff5;
    }
    if (p2 != 0x1f) {
        goto L10467ff5;
    }
    for (loc40.f18 = g_104d1520; 1; *(char *)&loc40 = p2) {
        memcpy((void *)p1, (void *)&loc40, 0x28);
        return p1;
L10467ff5:
        ;
    }
}
