// 0x00486d4e MATCH flags=/O2 /Gr /Ow /Zp1 size=44
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; short unk5c; S3 *f5e; };
struct S3 { int unk0; int unk4; S1 *f8; };
extern S2 *g_00495f1c;
S1 *fn_00401000(int, int);
int fn_0048577e(int);

int fn_00486d4e(int a)
{
    S1 *v0;
    S2 *v1;
    S3 *v2;
    S1 *v3;

    v0 = fn_00401000(0, 8);
    v1 = g_00495f1c;
    v0->f4 = a;
    v2 = v1->f5e;
    v3 = v2->f8;
    v2->f8 = v0;
    v0->f0 = v3;
    return fn_0048577e(a);
}
