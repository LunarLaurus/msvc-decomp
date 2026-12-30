// 0x10746943 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S2;
struct S1 { S1 *f0; S1 *f4; };
struct S2 { S1 *f0; };
extern S1 *g_107ae1d8;

S1 *fn_10746943(S1 *a, S2 *b)
{
    S1 *v0;

    if (!a) {
        b->f0 = a;
        return 0;
    }
    v0 = a->f0;
    b->f0 = a->f4;
    a->f0 = g_107ae1d8;
    g_107ae1d8 = a;
    return v0;
}
