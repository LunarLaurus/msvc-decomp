// 0x004452eb OPEN flags=/O2 /Gr size=47
// OPEN: ported from the VC6.0 match. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=1 bytes=1.
struct S1 { unsigned int *f0; int unk4; unsigned int f8_0 : 24; unsigned int f8_24 : 8; };
void fn_004452eb(S1 *p1, S1 *p2)
{
    unsigned int *d = p1->f0;
    unsigned int *s = p2->f0;
    unsigned int n = (p2->f8_0 + 0x1f) >> 5;
    unsigned int i;
    for (i = 0; i < n; i++) {
        d[i] &= ~s[i];
    }
}
