// 0x00440fae MATCH flags=/O2 /Gr /Ow size=27
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; S2 *fc; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; S2 *fc; };
int fn_0040180e(S1 *, int);
int fn_00401139(S1 *);

int fn_00440fae(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;

    fn_0040180e(a, b);
    v0 = a->fc;
    v1 = a->f0;
    v0->f0 = v1;
    v1->fc = v0;
    return fn_00401139(a);
}
