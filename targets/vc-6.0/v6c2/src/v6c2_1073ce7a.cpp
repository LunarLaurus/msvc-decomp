// 0x1073ce7a OPEN flags=/O2 /Gr /Ow /Zp1 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S2 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S1 *f32; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; int f3a; };
S2 *fn_1070138e(S1 *);

int fn_1073ce7a(S1 *a)
{
    S2 *v0;
    char v1;
    S3 *v2;
    S4 *v3;
    S1 *v4;

    if (a->f18->f3a == 1) {
        goto L1073ce8a;
    }
L1073ce86:
    return 0;
L1073ce8a:
    v0 = fn_1070138e(a);
    if (!v0) {
        goto L1073ce86;
    }
    v1 = v0->f8;
    if (v1 == 0xf) {
        goto L10786b54;
    }
    if (v1 != 0x11) {
        goto L1073ce86;
    }
    if (v0->f20) {
        goto L1073ce86;
    }
    if (v0->f4 == 0x18b) {
        goto L1073ce86;
    }
    v2 = v0->f18;
    if (v2->f8 != 4) {
        goto L1073cecd;
    }
    v3 = v2->f14;
    v4 = v3->f32;
    if (!v4) {
        goto L1073cecd;
    }
    if (v4 == a) {
        goto L1073ce86;
    }
L1073cecd:
    return 1;
L10786b54:
    return 1;
}
