// 0x107012f4 OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1 { S1 *f0; int f4; int f8; S1 *fc; };
void fn_10701b9d(S1 *);

void fn_107012f4(S1 *p1)
{
    S1 *n;

    for (; (n = p1) != 0; fn_10701b9d(n)) {
        p1 = p1->f0;
    }
}
