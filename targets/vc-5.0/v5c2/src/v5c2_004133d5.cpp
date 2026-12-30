// 0x004133d5 OPEN flags=/O2 /Gr /Ow /Zp1 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };

int fn_004133d5(S1 *a)
{
    int v0;

    v0 = a->f4;
    if ((unsigned int)v0 < 41) {
        goto L4133e6;
    }
    if ((unsigned int)v0 <= 43) {
        goto L468479;
    }
L4133e6:
    return 0;
L468479:
    return 1;
}
