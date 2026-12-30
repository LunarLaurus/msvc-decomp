// 0x00432420 OPEN flags=/O2 /Gr /Ow /Zp1 size=138
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; S3 *fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; char f39; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; char f39; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int f4; };
extern short g_0049309c;
extern int g_004948e8;

int fn_00432420(int a, S1 *b)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    int v4;
    int v5;
    int v6;

    v0 = b->f8;
    v1 = b->fc;
    v2 = v0->f1c;
    v3 = v1->f1c;
    if (a == (int)((int)&g_004948e8)) {
        goto L43243d;
    }
L432437:
    return 0;
L43243d:
    if (g_0049309c == 3) {
        goto L432437;
    }
    v4 = v2->f4;
    if (v4 != 0xd) {
        goto L43248a;
    }
L43244f:
    v5 = v3->f4;
    if (v5 == 0xd) {
        goto L432493;
    }
    if (v5 == 0xba) {
        goto L432493;
    }
L43245f:
    if (v4 == 0xc) {
        goto L43246b;
    }
    if (v4 != 0xb9) {
        goto L432437;
    }
L43246b:
    v6 = v3->f4;
    if (v6 == 0xc) {
        goto L43247a;
    }
    if (v6 != 0xb9) {
        goto L432437;
    }
L43247a:
    if ((0x40 & v0->f39)) {
        goto L432437;
    }
    if (!(v1->f39 & 0x40)) {
        goto L4324a1;
    }
    goto L432437;
L43248a:
    if (v4 == 0xba) {
        goto L43244f;
    }
    goto L43245f;
L432493:
    if ((0x20 & v0->f39)) {
        goto L43245f;
    }
    if ((v1->f39 & 0x20)) {
        goto L43245f;
    }
L4324a1:
    return 1;
}
