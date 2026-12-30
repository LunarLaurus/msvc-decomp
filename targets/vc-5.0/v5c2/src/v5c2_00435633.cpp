// 0x00435633 OPEN flags=/O2 /Gr /Ow /Zp1 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10[14]; short unk48; int f4a; };
extern int g_0048fa64;
extern int g_00497dd8;
extern int g_00497e58;
extern int g_00497e64;
extern int g_00497e68;
int fn_00443023(int);
int fn_00443059(int, int);

void fn_00435633(S1 *p1)
{
    if ((short)g_00497e68 != 0) {
        if (g_0048fa64) {
L0043565a:
            fn_00443023(g_00497e68);
            fn_00443059(g_00497e64, p1->f4a + p1->fc);
        } else if (g_00497dd8 != 0) {
            goto L0043565a;
        }
    }
    g_00497e58 = 1;
}
