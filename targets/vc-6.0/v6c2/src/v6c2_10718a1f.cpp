// 0x10718a1f OPEN flags=/O2 /Gr /Ow /Zp1 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };

int fn_10718a1f(S1 *a, S2 *b)
{
    if ((b->f10 & 0x20)) {
        goto L10718a28;
    }
L10718a25:
    return 0;
L10718a28:
    if (a->f4 != 0x12) {
        goto L10718a25;
    }
    return 1;
}
