// 0x107223a1 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; S2 *fc; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; S2 *fc; };
int fn_10702120(S1 *, int);
int fn_10701b9d(S1 *);

int fn_107223a1(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;

    fn_10702120(a, b);
    v0 = a->fc;
    v1 = a->f0;
    v0->f0 = v1;
    v1->fc = v0;
    return fn_10701b9d(a);
}
