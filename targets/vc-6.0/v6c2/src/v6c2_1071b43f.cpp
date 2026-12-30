// 0x1071b43f OPEN flags=/O2 /Gr /Ow /Zp1 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };

int fn_1071b43f(S1 *a)
{
    int v0;

    v0 = a->f4;
    if ((unsigned int)v0 < 41) {
        goto L1071b450;
    }
    if ((unsigned int)v0 <= 43) {
        goto L107760a8;
    }
L1071b450:
    return 0;
L107760a8:
    return 1;
}
