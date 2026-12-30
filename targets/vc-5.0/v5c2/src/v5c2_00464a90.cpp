// 0x00464a90 OPEN flags=/O2 /Gr /Ow size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_0049a2e0;
int fn_00401000(int, int);
S2 *fn_0046424f(void);
int fn_00464af0(int, int);
int fn_00464b12(int, S1 *);
S2 *fn_00464b7c(int, int);

void fn_00464a90(S1 *p1)
{
    int v4;
    int v3;
    S2 *v0;

    if (!(v0 = fn_0046424f())) {
        return;
    }
    do {
        if (v0->f8 != 0x165) {
            goto L0047c880;
        }
        do {
            if (v0->f34 == 0) {
                v0->f34 = v3 = fn_00401000(4, 0x40);
                memset((void *)v3, 0, 0x40);
            }
            if (fn_00464af0(v4 = v0->f34, p1->f1c) == 0) {
                fn_00464b12(v4, p1);
                return;
            }
            return;
L0047c880:
            ;
        } while (v0->f8 == 0x163);
    } while ((v0 = fn_00464b7c(g_0049a2e0, v0->f14)) != 0);
}
