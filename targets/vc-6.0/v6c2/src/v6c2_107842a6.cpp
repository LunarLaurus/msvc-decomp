// 0x107842a6 MATCH flags=/O2 /Gr /Ow /Zp1 size=49
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; S2 *f57; char unk5b; int unk5c; int unk60; int unk64; int unk68; short unk6c; char unk6e; S1 *f6f; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S3 *f0; int f4; };
extern S1 *g_107ac6b4;
int fn_10781f06(int);

void fn_107842a6(void)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S1 *v6;

    v0 = g_107ac6b4;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f57;
            v3 = v2->f8;
            if (v3) {
                v4 = v3;
                do {
                    v4->f4 = fn_10781f06(v4->f4);
                    v5 = v4->f0;
                    v4 = v5;
                } while (v4);
            }
            v6 = v1->f6f;
            v1 = v6;
        } while (v1);
    }
}
