// 0x1041b28e OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S2 *f4; int fn_1041137e(void); S1 *fn_1043ff6f(void); S1 *fn_1042bac1(int); S1 *fn_1041b28e(void); };
struct S2 { char unk0; char f1; short unk2; int unk4; S3 *f8; };
struct S3 { int unk0; char unk4; char f5; };

S1 *S1::fn_1041b28e(void)
{
    S2 *v0;

    switch (this->fn_1041137e()) {
    case 9:
        goto L1041b2a8;
    case 11:
        goto L1045fe3a;
    default:
        goto L1041b2a4;
    }
L1041b2a4:
    return this;
L1041b2a8:
    return this->fn_1042bac1(0);
L1045fe3a:
    v0 = this->f4;
    if (v0) {
        goto L1045fe4a;
    }
L1045fe41:
    return this->fn_1043ff6f();
L1045fe4a:
    if (!(v0->f1 & 0x20)) {
        goto L1045fe41;
    }
    if ((v0->f8->f5 & 1)) {
        goto L1045fe41;
    }
    goto L1041b2a4;
}
