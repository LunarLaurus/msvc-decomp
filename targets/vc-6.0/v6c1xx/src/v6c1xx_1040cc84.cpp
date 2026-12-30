// 0x1040cc84 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; S1 *f4; S1 *fn_1040cc84(void); };

S1 *S1::fn_1040cc84(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if ((this->f0 & (-0x71)) != (-0x7d)) {
        v2 = this;
    } else {
        v0 = this;
        do {
            v1 = v0->f4;
            v0 = v1;
        } while ((v0->f0 & (-0x71)) == (-0x7d));
        v2 = v0;
    }
    return v2;
}
