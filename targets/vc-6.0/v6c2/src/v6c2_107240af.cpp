// 0x107240af MATCH flags=/O2 /Gr /Ow size=14
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_107ae09c;

S1 *fn_107240af(S1 *a)
{
    S1 *v0;

    v0 = g_107ae09c;
    g_107ae09c = a;
    a->f0 = v0;
    return v0;
}
