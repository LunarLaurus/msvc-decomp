// 0x107447a2 OPEN flags=/O2 /Gr /Ow /Zp1 size=164
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int unk4c; int unk50; int unk54; int f58; int f5c; int unk60; int unk64; int f68; };
struct S2 { int unk0; S2 *f4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; int unk60; int unk64; int f68; };
extern int g_1079f0b8;
int fn_10702ac8(int, int);
int fn_10702b67(int, int);
int fn_10705a35(int, int, int, int, int);

int fn_107447a2(S1 *a, int b, int c)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S3 *v5;
    int v6;
    S2 *v7;
    S3 *v8;
    S2 *v9;
    int v10;
    S2 *v11;
    S2 *v12;
    S3 *v13;
    S2 *v14;

    v0 = a->f8;
    if (!b) {
        if (v0) {
            v1 = a->f58;
            fn_10702ac8(v1, v0->f8->f5c);
            v2 = v0->f4;
            if (v2) {
                v3 = v2;
                do {
                    fn_10702b67(v1, v3->f8->f5c);
                    v4 = v3->f4;
                    v3 = v4;
                } while (v3);
            }
        }
    } else {
        if (v0) {
            v5 = v0->f8;
            v6 = a->f68;
            if (v5->f68 != v6) {
                v7 = v0->f4;
                v8 = v7->f8;
                v9 = v7;
            } else {
                v8 = v5;
                v9 = v0;
            }
            v10 = a->f58;
            fn_10702ac8(v10, v8->f5c);
            v11 = v9->f4;
            if (v11) {
                v12 = v11;
                do {
                    v13 = v12->f8;
                    if (v13->f68 == v6) {
                        fn_10702b67(v10, v13->f5c);
                    }
                    v14 = v12->f4;
                    v12 = v14;
                } while (v12);
            }
        }
    }
    return fn_10705a35(a->f5c, g_1079f0b8, a->f58, a->f48, c);
}
