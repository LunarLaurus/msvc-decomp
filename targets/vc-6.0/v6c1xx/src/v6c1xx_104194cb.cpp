// 0x104194cb OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; S2 *f8; int fn_10411fc0(void); S1 *fn_1043ebea(int); S1 *fn_1040d0a6(int); S1 *fn_104194cb(void); };
struct S2 { int unk0; char unk4; char f5; };

S1 *S1::fn_104194cb(void)
{
    switch (this->fn_10411fc0()) {
    case 9:
        goto L10483073;
    case 11:
        goto L10483053;
    default:
        goto L104194e5;
    }
L104194e5:
    return this;
L10483053:
    if ((this->f0 & (-0x71)) != (-0x7b)) {
        goto L10483068;
    }
    if (!(this->f8->f5 & 1)) {
        goto L104194e5;
    }
L10483068:
    return this->fn_1043ebea(1);
L10483073:
    return this->fn_1040d0a6(0);
}
