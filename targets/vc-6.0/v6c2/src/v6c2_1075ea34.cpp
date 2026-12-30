// 0x1075ea34 OPEN flags=/O2 /Gr /Ow size=220
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { S1 *f0; int unk4; char f8; char f9; short fa; int unkc; int unk10; S7 *f14; S3 *f18; S5 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; char unk10; char f11; short unk12; int unk14; S4 *f18; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; };
int fn_107015e7(int);
S2 *fn_10712044(S1 *);
int fn_10702b67(int, int);
int fn_107023f9(int, int);
int fn_107018fc(int, int);

int fn_1075ea34(S1 *a, int b)
{
    int v0;
    S2 *v1;
    S1 *v3;
    S3 *v4;
    S4 *v6;
    S5 *v9;

    v0 = fn_107015e7(b);
    if (a->f8 == 0x19) {
        fn_10702b67(v0, a->f14->f40);
        return v0;
    }
    v1 = fn_10712044(a);
    fn_10702b67(v0, v1->f40);
    v3 = v1->f1c;
    if (v1->f1c != a) {
        goto L1075eaaf;
    }
    goto L1075eb08;
L1075ea84:
    v4 = v4->f0;
    if (v4) {
        goto L1075eace;
    }
L1075ea8a:
    v9 = v3->f1c;
    if (!v9) {
        goto L1075eaa5;
    }
L1075ea91:
    if (v9->f8 != 1) {
        goto L1075ea9f;
    }
    if (!(v9->f18->f4 == 2)) {
L1075ea9f:
        v9 = v9->f0;
        if (v9) {
            goto L1075ea91;
        }
L1075eaa5:
        v3 = v3->f0;
        if (v3 == a) {
            goto L1075eb08;
        }
L1075eaaf:
        if ((!(v3->f9 & 1)) || (((v3->fa) & 0xf000) != 0x4000)) {
            goto L1075eaa5;
        }
        v4 = v3->f18;
        if (!v4) {
            goto L1075ea8a;
        }
L1075eace:
        if ((v4->f8 != 1) || (!(v4->f11 & 0x10))) {
            goto L1075ea84;
        }
        v6 = v4->f18;
        if ((v6->f4 != 2) || (!v6->f10)) {
            goto L1075ea84;
        }
        fn_107023f9(v0, v6->f1c);
        goto L1075ea84;
    }
    if (v9->f18->f10) {
        fn_107018fc(v0, v9->f18->f1c);
        goto L1075ea9f;
    }
    goto L1075ea9f;
L1075eb08:
    return v0;
}
