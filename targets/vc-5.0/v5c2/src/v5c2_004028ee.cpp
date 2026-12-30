// 0x004028ee OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; S2 *f4; };
S2 *fn_004027f5(S1 *);
int fn_00402b25(S1 *);

void fn_004028ee(S1 *p1, S2 *p2)
{
    S2 *v0;

    if (p2 == 0) {
        fn_00402b25(p1);
        return;
    }
    (v0 = fn_004027f5(p1))->f0 = p2;
    v0->f4 = p2->f4;
    if (!p2->f4) {
        p1->f0 = v0;
        p2->f4 = v0;
        return;
    }
    p2->f4->f0 = v0;
    p2->f4 = v0;
}
