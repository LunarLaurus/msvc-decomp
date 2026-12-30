// 0x00486dab MATCH flags=/O2 /Gr /Ow /Zp1 size=188
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; short unk5c; S2 *f5e; short unk62; short unk64; S1 *f66; };
struct S2 { S3 *f0; S4 *f4; S5 *f8; short fc; };
struct S3 { S3 *f0; int f4; };
struct S4 { S4 *f0; int f4; };
struct S5 { S5 *f0; int f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; short unk5c; S7 *f5e; short unk62; short unk64; S6 *f66; int f6a; };
struct S7 { int unk0; int unk4; int unk8; short fc; };
extern S6 *g_004973d4;
extern S1 *g_0049e498;
int fn_0047d6b7(int);
int fn_00485197(short);

int fn_00486dab(void)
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

    v0 = g_0049e498;
    if (v0) {
        v1 = v0;
        do {
            fn_0047d6b7(v1->f28);
            v2 = v1->f5e;
            fn_00485197(v2->fc);
            v3 = v2->f0;
            if (v3) {
                v4 = v3;
                do {
                    fn_0047d6b7(v4->f4);
                    v5 = v4->f0;
                    v4 = v5;
                } while (v4);
            }
            fn_0047d6b7(0);
            v6 = v2->f4;
            if (v6) {
                v7 = v6;
                do {
                    fn_0047d6b7(v7->f4);
                    v8 = v7->f0;
                    v7 = v8;
                } while (v7);
            }
            fn_0047d6b7(0);
            v9 = v2->f8;
            if (v9) {
                v10 = v9;
                do {
                    fn_0047d6b7(v10->f4);
                    v11 = v10->f0;
                    v10 = v11;
                } while (v10);
            }
            fn_0047d6b7(0);
            v12 = v1->f66;
            v1 = v12;
        } while (v1);
    }
    fn_0047d6b7(0);
    v13 = g_004973d4;
    if (v13) {
        v14 = v13;
        do {
            if ((v14->f6a & 0x1000)) {
                fn_0047d6b7(v14->f28);
                fn_00485197(v14->f5e->fc);
            }
            v15 = v14->f66;
            v14 = v15;
        } while (v14);
    }
    return fn_0047d6b7(0);
}
