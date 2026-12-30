// 0x10422add MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { S5 *f0; };
struct S5 { int unk0; S6 *f4; };
struct S6 { short unk0; char f2; };

int fn_10422add(S1 *a)
{
    return ((unsigned char)a->f10->f4->f8->f0->f4->f2) & 3;
}
