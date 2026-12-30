// 0x00402a42 OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1 { S1 *f0; int f4; int f8; S1 *fc; };
void fn_00401139(S1 *);

void fn_00402a42(S1 *p1)
{
    S1 *n;

    for (; (n = p1) != 0; fn_00401139(n)) {
        p1 = p1->f0;
    }
}
