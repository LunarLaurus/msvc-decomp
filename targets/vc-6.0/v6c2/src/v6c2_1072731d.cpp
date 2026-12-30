// 0x1072731d MATCH flags=/O2 /Gr /Ow size=42
struct S1 { S1 *f0; int f4; int f8; S1 *fc; };
extern S1 *g_107ae1d8;

void fn_1072731d(S1 **p1)
{
    S1 **v0;
    S1 *q;

    if (*p1) {
        for (q = *p1; q->f0; q = q->f0) {
        }
        q->f0 = g_107ae1d8;
        g_107ae1d8 = *(v0 = p1);
        *p1 = 0;
    }
}
