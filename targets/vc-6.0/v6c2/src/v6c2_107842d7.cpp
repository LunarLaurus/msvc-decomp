// 0x107842d7 MATCH flags=/O2 /Gr /Ow /Zp1 size=187
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; S2 *f57; char unk5b; int unk5c; int unk60; int unk64; int unk68; short unk6c; char unk6e; S1 *f6f; };
struct S2 { S3 *f0; S4 *f4; S5 *f8; short fc; };
struct S3 { S3 *f0; int f4; };
struct S4 { S4 *f0; int f4; };
struct S5 { S5 *f0; int f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; S7 *f57; char unk5b; int unk5c; int unk60; int unk64; int unk68; short unk6c; char unk6e; S6 *f6f; int f73; };
struct S7 { int unk0; int unk4; int unk8; short fc; };
extern S6 *g_107ac6b0;
extern S1 *g_107ac6b4;
int fn_1076b92b(int);
int fn_10780bf3(short);

int fn_107842d7(void)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S4 *v6;
    S4 *v7;
    S4 *v8;
    S5 *v9;
    S5 *v10;
    S5 *v11;
    S1 *v12;
    S6 *v13;
    S6 *v14;
    S6 *v15;

    v0 = g_107ac6b4;
    if (v0) {
        v1 = v0;
        do {
            fn_1076b92b(v1->f28);
            v2 = v1->f57;
            fn_10780bf3(v2->fc);
            v3 = v2->f0;
            if (v3) {
                v4 = v3;
                do {
                    fn_1076b92b(v4->f4);
                    v5 = v4->f0;
                    v4 = v5;
                } while (v4);
            }
            fn_1076b92b(0);
            v6 = v2->f4;
            if (v6) {
                v7 = v6;
                do {
                    fn_1076b92b(v7->f4);
                    v8 = v7->f0;
                    v7 = v8;
                } while (v7);
            }
            fn_1076b92b(0);
            v9 = v2->f8;
            if (v9) {
                v10 = v9;
                do {
                    fn_1076b92b(v10->f4);
                    v11 = v10->f0;
                    v10 = v11;
                } while (v10);
            }
            fn_1076b92b(0);
            v12 = v1->f6f;
            v1 = v12;
        } while (v1);
    }
    fn_1076b92b(0);
    v13 = g_107ac6b0;
    if (v13) {
        v14 = v13;
        do {
            if ((v14->f73 & 0x1000)) {
                fn_1076b92b(v14->f28);
                fn_10780bf3(v14->f57->fc);
            }
            v15 = v14->f6f;
            v14 = v15;
        } while (v14);
    }
    return fn_1076b92b(0);
}
