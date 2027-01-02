// 0x1070d285 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: ported from the VC5.0 match. DISTANCE order=14 size=5 slots=0 regs_local=0 regs_eval=0 bytes=18.
struct S1 { S1 *f0; int f4; };
extern S1 *g_107ae1d8;
void fn_1070d249(void);
S1 *fn_1070d285(S1 *a, int b)
{
    S1 *v0;
    if (!g_107ae1d8) {
        fn_1070d249();
    }
    v0 = g_107ae1d8;
    g_107ae1d8 = v0->f0;
    v0->f0 = a;
    v0->f4 = b;
    return v0;
}
