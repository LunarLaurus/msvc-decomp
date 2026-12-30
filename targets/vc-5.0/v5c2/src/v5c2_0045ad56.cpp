// 0x0045ad56 OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4[32]; short f84; };

int fn_0045ad56(S1 *p1)
{
    if (p1) {
        do {
        } while ((p1->f84 < 0) && ((p1 = p1->f0) != 0));
        if (p1) {
            return p1->f84;
        }
    }
    return 0;
}
