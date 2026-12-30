// 0x1042e2d7 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; char unk2; char f3; char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; short unk1c; char unk1e; char f1f; };

int fn_1042e2d7(S1 *a)
{
    char v0;

    v0 = a->f0;
    if (v0 == 2) {
        goto L1042e300;
    }
    if (v0 != 3) {
        goto L1042e306;
    }
    if (!a->f10) {
        goto L1042e306;
    }
    if ((a->f3 & 1)) {
        goto L1042e306;
    }
    if ((a->f4 & 0x40)) {
        goto L1042e306;
    }
    if ((a->f1f & (-0x80))) {
        goto L1042e306;
    }
L1042e300:
    return 1;
L1042e306:
    return 0;
}
