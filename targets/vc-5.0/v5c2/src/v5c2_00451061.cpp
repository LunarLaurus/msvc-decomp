// 0x00451061 MATCH flags=/O2 /Gr /Ow size=67
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int f50; };
extern int g_00497220;
S3 *fn_00401537(int, short, S1 *, S1 *, int, int);
int fn_0040b54b(S3 *);
int fn_004015d6(int);
int fn_00401139(S3 *);

int fn_00451061(S1 *a, S2 *b)
{
    S3 *v0;
    int v1;

    v0 = fn_00401537(0x131, a->fa, a, a, 0, 0);
    g_00497220 = b->f10->f50;
    fn_0040b54b(v0);
    v1 = fn_004015d6(v0->f18);
    fn_00401139(v0);
    return v1;
}
