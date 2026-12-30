// 0x10712019 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1 { S1 *f0; int f4; int f8; S1 *fc; };
extern S1 *g_107ae0a0;

void fn_10712019(S1 *p1)
{
    S1 *q = p1;

    while (q->f0) {
        q = q->f0;
    }
    q->f0 = g_107ae0a0;
    g_107ae0a0 = p1;
}
