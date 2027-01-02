// 0x1073e9af OPEN flags=/O2 /Gr /Oa /Zp1 size=175
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MdAdjustBranchLength in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S3 *f0; };
struct S2 { int unk0[10]; int f28; };
struct S3 { int unk0; int f4; int unk8; int unkc; short unk10; unsigned char f12; char unk13; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int unk2c; short unk30; S6 *f32; };
struct S6 { int unk0; int unk4; int unk8; int unkc; short unk10; unsigned char f12; char unk13; int unk14; int f18; };
int fn_107352ae(S3 *);
int fn_107417d4(int);

int fn_1073e9af(S1 *p1, int p2, unsigned char p3, int p4, S2 *p5)
{
    S4 *v1;
    S3 *v0;
    S5 *v2;
    S6 *v3;
    int v4;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;

    v0 = p1->f0;
    v1 = v0->f18;
    if (v1->f8 != 4) {
        goto L1073e9fd;
    }
    v2 = v1->f14;
    if (v2->f4 != 3) {
        goto L1073e9fd;
    }
    v3 = v2->f32;
    v4 = v2->fc;
    if (v3->f12 == p3) {
    } else {
        v4 = v4 + p4;
    }
    v6 = v4 - p2;
    if (!p5) {
        goto L1073e9f3;
    }
    if (v2->f24 != p5->f28) {
        goto L1073ea05;
    }
L1073e9f3:
    if (v6 > 0x7f) {
        goto L1073ea0d;
    }
    if (v6 < -0x80) {
        goto L1073ea0d;
    }
L1073e9fd:
    return 0;
L1073ea05:
    fn_107417d4(v3->f18);
L1073ea0d:
    v7 = v0->f4;
    if ((unsigned int)v7 > 276) {
        goto L1073ea50;
    }
    if (v7 == 0x114) {
        goto L1073e9fd;
    }
    if ((unsigned int)v7 < 15) {
        goto L1073e9fd;
    }
    if ((unsigned int)v7 <= 16) {
        goto L1073e9fd;
    }
    if (v7 != 0x113) {
        goto L1073e9fd;
    }
    v8 = 0xf;
L1073ea2f:
    v9 = v0->f12;
    v0->f4 = v8;
    v10 = fn_107352ae(v0);
    v0->f12 = (unsigned char)v10;
    return v0->f12 - v9;
L1073ea50:
    if (v7 != 0x115) {
        goto L1073e9fd;
    }
    v8 = 0x10;
    goto L1073ea2f;
}
