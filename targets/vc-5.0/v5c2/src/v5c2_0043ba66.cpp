// 0x0043ba66 OPEN flags=/O2 /Gr /Ow size=21
// OPEN: ported from the VC6.0 match. DISTANCE order=20 size=11 slots=0 regs_local=1 regs_eval=1 bytes=10.
struct S1 { S1 *f0; S1 *f4; };
struct S2 { S1 *f0; };
S1 *fn_0043ba66(S1 *a, S2 *b)
{
    S1 *v0;
    if (!a) {
        b->f0 = a;
        return 0;
    }
    v0 = a->f0;
    b->f0 = a->f4;
    return v0;
}
