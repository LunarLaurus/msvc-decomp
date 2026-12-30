// 0x10451a70 OPEN flags=/O2 size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; char unk2; char f3; };

int fn_10451a70(S1 *a)
{
    char v0;

    v0 = a->f3;
    if ((v0 & 8)) {
        goto L104b7644;
    }
L10451a7f:
    return 0;
L104b7644:
    if ((a->f0 & 0x1f) == 4) {
        goto L10451a7f;
    }
    if ((v0 & 1)) {
        goto L10451a7f;
    }
    return 1;
}
