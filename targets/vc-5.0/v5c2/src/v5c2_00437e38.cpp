// 0x00437e38 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004910e0;
S1 *fn_00401000(int, int);

S1 *fn_00437e38(void)
{
    S1 *v0;

    v0 = g_004910e0;
    if (v0) {
        g_004910e0 = v0->f0;
        return v0;
    }
    return fn_00401000(4, 0x14);
}
