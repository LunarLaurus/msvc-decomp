// 0x10485fb6 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
extern unsigned int g_104cc514;

int fn_10485fb6(int p1, int p2)
{
    S1 loc40;

    if (p2 != 6) {
        if (p2 != 0x1f) {
            goto L10485ff1;
        }
        loc40.f1c = g_104cc514;
    } else {
        loc40.f0 = 0;
L10485ff1:
        *(char *)&loc40 = p2;
    }
    memcpy((void *)p1, (void *)&loc40, 0x28);
    return p1;
}
