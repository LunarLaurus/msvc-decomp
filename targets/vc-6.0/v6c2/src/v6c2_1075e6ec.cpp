// 0x1075e6ec OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_107ac0b0;

int fn_1075e6ec(S1 *a, S2 *b)
{
    char v0;
    char v1;
    int v2;
    if (g_107ac0b0) {
        if (a->f20 == 4) {
            goto L1075e71f;
        }
        v0 = a->f4;
        if (v0 == 7) {
            goto L1075e71f;
        }
        if (v0 == 8) {
            goto L1075e71f;
        }
        if ((b->f34 & 0x600000)) {
            goto L10779376;
        }
L1075e719:
        v2 = 1;
        return v2;
L1075e71f:
        return 0;
L10779376:
        if (v0 != 5) {
            goto L1075e71f;
        }
        goto L1075e719;
    }
    v1 = a->f4;
    if (v1 == 3) {
        goto L1075e719;
    }
    if ((v1 == 4) || (v1 == 5)) {
            return 1;
    }
    if (v1 == 6) {
        goto L1075e719;
    }
    return 4;
}
