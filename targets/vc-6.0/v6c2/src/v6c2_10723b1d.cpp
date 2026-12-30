// 0x10723b1d MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_107ae09c;
S1 *fn_10701011(int, int);

S1 *fn_10723b1d(void)
{
    S1 *v0;

    v0 = g_107ae09c;
    if (v0) {
        g_107ae09c = v0->f0;
        return v0;
    }
    return fn_10701011(4, 0x14);
}
