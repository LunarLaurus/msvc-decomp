// 0x10448cd1 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; char unk2; char f3; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; short unk20; char unk22; char f23; };

int fn_10448cd1(S1 *a)
{
    char v0;
    char v1;

    v0 = a->f0;
    v1 = v0 & 0x1f;
    if (v1 == 2) {
        goto L10448cfa;
    }
    if (v1 != 3) {
        goto L10448d00;
    }
    if (!a->f14) {
        goto L10448d00;
    }
    if ((a->f3 & 1)) {
        goto L10448d00;
    }
    if ((a->f4 & 0x40)) {
        goto L10448d00;
    }
    if ((a->f23 & (-0x80))) {
        goto L10448d00;
    }
L10448cfa:
    return 1;
L10448d00:
    return 0;
}
