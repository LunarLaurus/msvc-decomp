// 0x10416ec7 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S5 *f10; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; char unk35; char f36; };
struct S5 { int unk0; int unk4; int f8; };
extern int g_104d1650;
extern S4 *g_104de3d0;

int fn_10416ec7(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    char v3;
    char v4;
    int v5;

    if (a->f0 == 0x46) {
        goto L1047f671;
    }
L10416ed4:
    v5 = 0;
L10416ed6:
    return v5;
L1047f671:
    v0 = a->f10;
    if (v0->f0 != 0x3d) {
        goto L10416ed4;
    }
    v1 = v0->f10;
    if (v1->f0 != 6) {
        goto L10416ed4;
    }
    if (v1->f10->f8 != g_104d1650) {
        goto L10416ed4;
    }
    v2 = g_104de3d0;
    if (!v2) {
        goto L10416ed4;
    }
    v3 = v2->f0;
    v4 = v3 & 0x1f;
    if (v4 == 7) {
        goto L1047f6ba;
    }
    if (v4 != 8) {
        goto L10416ed4;
    }
L1047f6ba:
    if (!(1 & v2->f34)) {
        goto L10416ed4;
    }
    if (!(v2->f36 & 0x10)) {
        goto L10416ed4;
    }
    v5 = 1;
    goto L10416ed6;
}
