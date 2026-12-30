// 0x10451a82 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_10451a82(void); };
struct S2 { int unk0; S2 *f4; unsigned char f8; };

S2 *S1::fn_10451a82(void)
{
    S2 *v3;
    v3 = this->f4;
    if (!v3) {
        goto L10451a94;
    }
    while (1) {
        if (!(v3->f8 < 251)) {
L10451a94:
            return v3;
        }
        v3 = v3->f4;
        if (!(v3)) break;
    }
    goto L10451a94;
}
