// 0x10724054 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_107ae0a4;
S1 *fn_10701011(int, int);

S1 *fn_10724054(void)
{
    S1 *v0;

    v0 = g_107ae0a4;
    if (!v0) {
        return fn_10701011(4, 8);
    }
    g_107ae0a4 = v0->f0;
    return v0;
}
