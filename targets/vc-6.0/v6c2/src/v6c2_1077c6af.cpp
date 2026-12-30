// 0x1077c6af OPEN flags=/O2 /Gr /Ow /Zp1 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; char f4; };
extern int g_107ac384;
extern int g_107ac388;

int fn_1077c6af(S1 *a)
{
    int v0;
    S2 *v1;

    v0 = a->f4;
    if (v0 != 0x14a) {
        goto L1077c6e2;
    }
    v1 = a->f14;
L1077c6bc:
    if (!g_107ac384) {
        goto L1077c6cd;
    }
    if (v1->f4 == 5) {
        goto L1077c6dc;
    }
L1077c6cd:
    if (!g_107ac388) {
        goto L1077c6ee;
    }
    if (v1->f4 == 5) {
        goto L1077c6ee;
    }
L1077c6dc:
    return 1;
L1077c6e2:
    if (v0 != 0x14e) {
        goto L1077c6ee;
    }
    v1 = a->f20;
    goto L1077c6bc;
L1077c6ee:
    return 0;
}
