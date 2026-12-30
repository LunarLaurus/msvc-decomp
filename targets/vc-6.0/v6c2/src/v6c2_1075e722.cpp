// 0x1075e722 OPEN flags=/O2 /Gr /Ow size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_107ac0b0;

int fn_1075e722(S1 *a, S2 *b)
{
    int v2;
    if (g_107ac0b0) {
        if (a->f20 == 4) {
            goto L1075e73d;
        }
        if (a->f4 == 7) {
L1075e73d:
            return 1;
        }
        if (a->f4 == 8) {
            goto L1075e73d;
        }
        if (!((b->f34 & 0x600000))) {
L1075e755:
            return 2;
        }
        if (a->f4 != 5) {
            goto L1075e73d;
        }
        goto L1075e755;
    }
    if (a->f4 != 3) {
        if (a->f4 == 4) {
            v2 = 3;
            goto L1077933f;
        }
        if (a->f4 == 5) {
            v2 = 3;
            goto L1077933f;
        }
        if (a->f4 != 6) {
            v2 = 6;
            goto L1077933f;
        }
    }
    v2 = 3;
L1077933f:
out:
    return v2;
}
