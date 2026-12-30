// 0x10724cbb MATCH flags=/O2 /Gr /Ow size=40
struct S1;
struct S1 { S1 *f0; int f4; };
extern S1 *g_107ae0a8;
S1 *fn_10701011(int, int);

S1 *fn_10724cbb(void)
{
    S1 *v0;

    v0 = g_107ae0a8;
    if (v0) {
        v0->f4 = 0;
        g_107ae0a8 = v0->f0;
        return v0;
    }
    return fn_10701011(4, 0xc);
}
