// 0x00437e59 MATCH flags=/O2 /Gr /Ow size=14
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004910e0;

S1 *fn_00437e59(S1 *a)
{
    S1 *v0;

    v0 = g_004910e0;
    g_004910e0 = a;
    a->f0 = v0;
    return v0;
}
