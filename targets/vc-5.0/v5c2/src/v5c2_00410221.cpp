// 0x00410221 OPEN flags=/O2 /Gr /Ow /Zp1 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; char f4; };

int fn_00410221(S1 *a)
{
    char v0;
    S2 *v1;
    char v2;

    v0 = a->f8;
    if (v0 == 3) {
        goto L410234;
    }
L410229:
    if (v0 == 5) {
        goto L410242;
    }
    return 1;
L410234:
    v1 = a->f14;
    v2 = v1->f4;
    if (v2 == v0) {
        goto L410242;
    }
    if (v2 != 4) {
        goto L410248;
    }
L410242:
    return 0x12;
L410248:
    if (v2 == 5) {
        goto L410242;
    }
    if (v2 != 6) {
        goto L410229;
    }
    goto L410242;
}
