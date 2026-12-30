// 0x00429f08 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004910dc;
S1 *fn_00401000(int, int);

S1 *fn_00429f08(void)
{
    S1 *v0;

    v0 = g_004910dc;
    if (v0) {
        g_004910dc = v0->f0;
        return v0;
    }
    return fn_00401000(4, 8);
}
