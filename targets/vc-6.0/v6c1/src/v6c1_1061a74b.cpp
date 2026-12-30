// 0x1061a74b OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; S1 *f4; S1 *fn_1061a74b(void); };

S1 *S1::fn_1061a74b(void)
{
    S1 *v0;
    short v1;

    v0 = this;
L1061a74d:
    v1 = v0->f0;
    if ((((char)v1) & (-0x71)) == (-0x7d)) {
        goto L1063363a;
    }
    if ((((char)v1) & (-0x7d)) == (-0x7f)) {
        goto L1063363a;
    }
    return v0;
L1063363a:
    v0 = v0->f4;
    goto L1061a74d;
}
