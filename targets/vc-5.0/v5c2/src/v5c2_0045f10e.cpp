// 0x0045f10e OPEN flags=/O2 /Gr /Ow size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; };

int fn_0045f10e(S1 *p1, S1 *p2, S1 *p3)
{
    for (; p2 != p3; p2 = p2->f0) {
        if (p2 == p1) {
            return 1;
        }
    }
    return 0;
}
