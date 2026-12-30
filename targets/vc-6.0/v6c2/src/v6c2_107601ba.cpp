// 0x107601ba OPEN flags=/O2 /Gr /Ow size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; unsigned int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_1079bc90;
int fn_10701011(int, int);
S2 *fn_1075fbb1(void);
int fn_1076021a(int, int);
int fn_1076022d(int, S1 *);
S2 *fn_10760295(int, int);

void fn_107601ba(S1 *p1)
{
    int v4;
    S2 *v0;
    int v3;

    if (!(v0 = fn_1075fbb1())) {
        return;
    }
    do {
        if (v0->f8 != 0x196) {
            goto L10787bf9;
        }
        do {
            if (v0->f34 == 0) {
                v0->f34 = v3 = fn_10701011(4, 0x40);
                memset((void *)v3, 0, 0x40);
            }
            if (fn_1076021a(v4 = v0->f34, p1->f1c) == 0) {
                fn_1076022d(v4, p1);
            }
            return;
L10787bf9:
            ;
        } while (v0->f8 == 0x194);
        v0 = fn_10760295(g_1079bc90, v0->f14);
    } while (v0 != 0);
}
