// 0x1042e7cc OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; S1 *f4; S1 *fn_1042e7cc(void); };

S1 *S1::fn_1042e7cc(void)
{
    S1 *v0;
    short v1;

    v0 = this;
L1042e7ce:
    v1 = v0->f0;
    if ((((char)v1) & (-0x71)) == (-0x7d)) {
        goto L1042e7e4;
    }
    if ((((char)v1) & (-0x7d)) == (-0x7f)) {
        goto L1042e7e4;
    }
    return v0;
L1042e7e4:
    v0 = v0->f4;
    goto L1042e7ce;
}
