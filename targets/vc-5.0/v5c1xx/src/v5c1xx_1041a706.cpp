// 0x1041a706 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S5 *f10; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; char unk2d; char f2e; };
struct S5 { int unk0; int unk4; int f8; };
extern S4 *g_104c0824;
extern int g_104cc640;

int fn_1041a706(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    char v3;

    if (a->f0 == 0x46) {
        goto L1045f66c;
    }
L1041a713:
    return 0;
L1045f66c:
    v0 = a->f10;
    if (v0->f0 != 0x3d) {
        goto L1041a713;
    }
    v1 = v0->f10;
    if (v1->f0 != 6) {
        goto L1041a713;
    }
    if (v1->f10->f8 != g_104cc640) {
        goto L1041a713;
    }
    v2 = g_104c0824;
    if (!v2) {
        goto L1041a713;
    }
    v3 = v2->f0;
    if (v3 == 7) {
        goto L1045f6b4;
    }
    if (v3 != 8) {
        goto L1041a713;
    }
L1045f6b4:
    if (!(v2->f2c & 1)) {
        goto L1041a713;
    }
    if (!(v2->f2e & 0x10)) {
        goto L1041a713;
    }
    return 1;
}
