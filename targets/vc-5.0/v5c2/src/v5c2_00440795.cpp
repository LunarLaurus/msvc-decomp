// 0x00440795 MATCH flags=/O2 /Gr /Ow size=40
struct S1;
struct S1 { S1 *f0; int f4; };
extern S1 *g_004910d8;
S1 *fn_00401000(int, int);

S1 *fn_00440795(void)
{
    S1 *v0;

    v0 = g_004910d8;
    if (v0) {
        v0->f4 = 0;
        g_004910d8 = v0->f0;
        return v0;
    }
    return fn_00401000(4, 0xc);
}
