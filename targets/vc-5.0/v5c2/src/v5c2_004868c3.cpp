// 0x004868c3 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; };
extern int g_0049e338[];

void fn_004868c3(int p1)
{
    S1 *v1;
    S1 *v3;

    v1 = (S1 *)g_0049e338[p1 & 0x3f];
    if (!v1) {
        return;
    }
    for (v3 = (S1 *)((p1 & 0x3f) * 4 + (int)&g_0049e338);;) {
        if (v1->f4 != p1) {
            v3 = v1;
            goto L10783182;
        }
        v3->f0 = v1->f0;
L10783182:
        v1 = v3->f0;
        if (v1 == 0) {
            break;
        }
    }
}
