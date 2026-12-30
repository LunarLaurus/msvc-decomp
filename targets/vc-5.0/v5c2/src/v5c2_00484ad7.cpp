// 0x00484ad7 MATCH flags=/O2 /Gr /Ow size=112
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; int fc; int f10; unsigned short f14; unsigned char f16; char unk17; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern int g_00497db0;
extern S1 *g_00497d8c;
extern int g_00497ce4;
extern int g_00497f60;

void fn_00484ad7(S3 *p1, int p2, int p3)
{
    S2 loc52;

    loc52.f0 = 0x15;
    loc52.f2 = 0x207;
    loc52.f4 = 0;
    loc52.f8 = 0;
    loc52.fc = p3;
    loc52.f10 = p2 - p1->fc;
    loc52.f14 = 0;
    loc52.f16 = 0;
    ((int (*)(S1 *, int))g_00497ce4)(g_00497d8c, p2 - p1->fc);
    ((int (*)(S2 *, int))g_00497db0)(&loc52, 0x17);
    ((int (*)(int, S3 *))g_00497f60)(-7, p1);
    g_00497d8c->fc += 0x17;
}
