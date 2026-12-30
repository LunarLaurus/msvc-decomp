// 0x10703f1b MATCH flags=/O2 /Gr /Ow size=36
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; S2 *fc; };
int fn_107012f4(int);
int fn_10701b9d(S1 *);

int fn_10703f1b(S1 *a)
{
    S2 *v0;
    S3 *v1;

    fn_107012f4(a->f20);
    v0 = a->fc;
    v1 = a->f0;
    a->f20 = 0;
    v0->f0 = v1;
    v1->fc = v0;
    return fn_10701b9d(a);
}
