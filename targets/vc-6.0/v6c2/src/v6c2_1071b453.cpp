// 0x1071b453 OPEN flags=/O2 /Gr /Ow /Zp1 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short fa; int unkc; int unk10; int f14; };
extern int g_107ac128;

int fn_1071b453(S1 *a)
{
    short v0;
    int v1;

    if (a->f8 == 6) {
        goto L1071b45c;
    }
L1071b459:
    return 0;
L1071b45c:
    if (a->f4 == 0x152) {
        goto L1071b459;
    }
    if (g_107ac128) {
        goto L107763e6;
    }
L1071b472:
    v0 = a->fa;
    v1 = ((unsigned short)v0) & 0xfff;
    if (v1 > 4) {
        goto L1071b459;
    }
    if (v1 == 3) {
        goto L1071b459;
    }
    return 1;
L107763e6:
    if (!(a->f14 & 0x3ffff)) {
        goto L1071b472;
    }
    goto L1071b459;
}
