// 0x00486d7a MATCH flags=/O2 /Gr /Ow /Zp1 size=49
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; short unk5c; S2 *f5e; short unk62; short unk64; S1 *f66; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S3 *f0; int f4; };
extern S1 *g_0049e498;
int fn_0048573b(int);

void fn_00486d7a(void)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S1 *v6;

    v0 = g_0049e498;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f5e;
            v3 = v2->f8;
            if (v3) {
                v4 = v3;
                do {
                    v4->f4 = fn_0048573b(v4->f4);
                    v5 = v4->f0;
                    v4 = v5;
                } while (v4);
            }
            v6 = v1->f66;
            v1 = v6;
        } while (v1);
    }
}
