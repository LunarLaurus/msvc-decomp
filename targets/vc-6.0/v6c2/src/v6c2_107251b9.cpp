// 0x107251b9 OPEN flags=/O2 /Gr /Ow size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; S1 *f4; };

void fn_107251b9(S1 *p1, S1 *p2)
{
    S1 *v2;

    if (p1->f4 != 0) {
        goto L107251cf;
    }
L107251c0:
    if (p2->f4 != 0) {
        v2 = p2->f4;
    } else {
        for (; 1; p2 = v2) {
            if (p2 != p1) {
                p2->f4 = p1;
            }
            return;
L107251cf:
            if (p1->f4) {
                p1 = p1->f4;
                goto L107251cf;
            }
            goto L107251c0;
L107251da:
            if (v2->f4) {
                break;
            }
        }
        v2 = v2->f4;
    }
    goto L107251da;
}
