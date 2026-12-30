// 0x10705444 OPEN flags=/O2 /Gr /Ow /Zp1 size=198
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S10;
struct S11;
struct S1 { S2 *f0; int unk4; int unk8; S10 *fc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; S9 *f68; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; };
struct S4 { int unk0; int f4; char f8; char f9; short unka; int unkc; int unk10; int unk14; S5 *f18; int unk1c; int f20; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S6 { int unk0; int f4; char f8; char f9; short unka; int unkc; int unk10; int unk14; S7 *f18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; int f32; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S10 { S11 *f0; int unk4; int unk8; int fc; };
struct S11 { int unk0; int unk4; int unk8; int fc; };
S6 *fn_10701367(int);
int fn_10727659(S1 *, int);

int fn_10705444(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    S7 *v5;
    S8 *v6;
    S9 *v7;
    int v8;
    S10 *v9;

    v0 = a->f0;
    if (!v0) {
        goto L1070548d;
    }
    v1 = a->f20;
    v2 = v1->fc;
    if (v2->f8 != 0x11) {
        goto L1070548d;
    }
    if (!v2->f20) {
        goto L10705494;
    }
L10705468:
    v3 = v2->f18;
    if (v3->f8 != 4) {
        goto L1070548d;
    }
    if (!v3->f14->f32) {
        goto L1070548d;
    }
    v4 = fn_10701367(v0->f1c);
    if (!v4) {
        goto L1070548d;
    }
    if (v4->f8 == 0x11) {
        goto L1070549f;
    }
L1070548d:
    return 0;
L10705494:
    if (v2->f4 == 0x18b) {
        goto L10705468;
    }
    goto L1070548d;
L1070549f:
    if (v4->f20) {
        goto L1070548d;
    }
    if (v4->f4 == 0x18b) {
        goto L1070548d;
    }
    v5 = v4->f18;
    if (v5->f8 != 4) {
        goto L1070548d;
    }
    v6 = v5->f14;
    if (!v6->f32) {
        goto L1070548d;
    }
    if ((v4->f9 & 8)) {
        goto L1070548d;
    }
    v7 = v0->f68;
    v8 = v0->f0;
    if (v7) {
        goto L10705503;
    }
L107054d1:
    v9 = a->fc;
    if (v9->fc == v8) {
        goto L107054e0;
    }
    if (v9->f0->fc != v8) {
        goto L1070548d;
    }
L107054e0:
    if ((v2->f9 & 8)) {
        goto L1070548d;
    }
    if (v6 == v2->f18->f14) {
        goto L1070548d;
    }
    fn_10727659(a, b);
    return 1;
L10705503:
    if (v0 != v7->f18) {
        goto L107054d1;
    }
    goto L1070548d;
}
