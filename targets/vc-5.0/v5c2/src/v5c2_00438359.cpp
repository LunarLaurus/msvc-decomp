// 0x00438359 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_004910e4;
S1 *fn_00401000(int, int);

S1 *fn_00438359(void)
{
    S1 *v0;

    v0 = g_004910e4;
    if (!v0) {
        return fn_00401000(4, 8);
    }
    g_004910e4 = v0->f0;
    return v0;
}
