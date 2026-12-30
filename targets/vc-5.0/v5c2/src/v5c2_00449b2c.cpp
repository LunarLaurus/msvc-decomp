// 0x00449b2c MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; S2 *fc; };
int fn_00402a42(int);
int fn_00401139(S1 *);

int fn_00449b2c(S1 *a)
{
    S2 *v0;
    S3 *v1;

    fn_00402a42(a->f24);
    v0 = a->fc;
    v1 = a->f0;
    a->f24 = 0;
    v0->f0 = v1;
    v1->fc = v0;
    return fn_00401139(a);
}
