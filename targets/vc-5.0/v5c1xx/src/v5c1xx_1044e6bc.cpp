// 0x1044e6bc OPEN flags=/O2 size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; char unk2; char f3; };

int fn_1044e6bc(S1 *a)
{
    char v0;

    v0 = a->f3;
    if ((v0 & 8)) {
        goto L1047e902;
    }
L1044e6cb:
    return 0;
L1047e902:
    if (a->f0 == 4) {
        goto L1044e6cb;
    }
    if ((v0 & 1)) {
        goto L1044e6cb;
    }
    return 1;
}
