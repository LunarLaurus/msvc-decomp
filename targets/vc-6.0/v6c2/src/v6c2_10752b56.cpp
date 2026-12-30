// 0x10752b56 OPEN flags=/O2 /Gr /Ow /Zp1 size=142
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
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S4 *f28; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S7 { S9 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S8 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

int fn_10752b56(S1 *a, S2 *b, S3 *c)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    int v3;
    S7 *v4;
    S8 *v5;
    S9 *v6;
    int v7;

    v0 = a->f28;
    v1 = v0->f14;
    v2 = v1->f14;
    if (!v2) {
        goto L10752bcf;
    }
    v3 = v2->f4;
    if (v3 != 0x16d) {
        goto L1078a965;
    }
L10752b75:
    v4 = v2->f18;
    if (v4->f8 != 2) {
        goto L10752bdc;
    }
    v5 = v4->f14;
    if (v5->f14) {
        goto L10752bdc;
    }
    v6 = v4->f0;
    if (v6->f8 != 7) {
        goto L10752bdc;
    }
    if (!(v5->f5 & 8)) {
        goto L1078a979;
    }
    v7 = v6->f18;
    b->f0 = v7;
    if (v3 == 0x16e) {
        goto L1078a981;
    }
L10752bab:
    b->f0 += a->f24;
L10752bb4:
    c->f0 = ((unsigned short)a->fa) & 0xfff;
    return 1;
L10752bcf:
    if (!(v1->f5 & 8)) {
        goto L10752bdc;
    }
    b->f0 = a->f24;
    goto L10752bb4;
L10752bdc:
    return 0;
L1078a965:
    if (v3 == 0x16e) {
        goto L10752b75;
    }
    return 0;
L1078a979:
    return 0;
L1078a981:
    b->f0 = -v7;
    goto L10752bab;
}
