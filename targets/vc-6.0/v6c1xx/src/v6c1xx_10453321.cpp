// 0x10453321 MATCH flags=/O2 size=23
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int unk8; char fc; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S2 *f0; };

S1 *fn_10453321(S1 *a)
{
    a->f0 = a->f0->f8->f0;
    a->fc &= -5;
    return a;
}
