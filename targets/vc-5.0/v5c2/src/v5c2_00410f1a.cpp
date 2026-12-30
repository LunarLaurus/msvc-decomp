// 0x00410f1a OPEN flags=/O2 /Gr /Ow /Zp1 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short fa; };

int fn_00410f1a(S1 *a)
{
    short v0;
    int v1;

    if (a->f8 == 6) {
        goto L410f23;
    }
L410f20:
    return 0;
L410f23:
    if (a->f4 == 0x128) {
        goto L410f20;
    }
    v0 = a->fa;
    v1 = ((unsigned short)v0) & 0xfff;
    if (v1 > 4) {
        goto L410f20;
    }
    if (v1 == 3) {
        goto L410f20;
    }
    return 1;
}
