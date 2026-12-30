// 0x1070b315 OPEN flags=/O2 /Gr /Ow size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4; int unk8; S1 *fc; };

void fn_1070b315(S1 *p1, S1 *p2)
{
    S1 *v1;

    v1 = p1->f0;
    p1->f0 = p2;
    p2->fc = p1;
    if (v1 != 0) {
        goto L1070b323;
    }
    for (; 1; v1->fc = p2) {
        return;
L1070b323:
        if (p2->f0) {
            while (p2->f0 != 0) {
                p2 = p2->f0;
            }
        }
        p2->f0 = v1;
    }
}
