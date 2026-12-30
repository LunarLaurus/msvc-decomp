// 0x1070130c MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; int unk8; S2 *fc; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; S2 *fc; };

S2 *fn_1070130c(S1 *a)
{
    S2 *v0;
    S3 *v1;

    v0 = a->fc;
    if (v0) {
        v0->f0 = a->f0;
    }
    v1 = a->f0;
    if (v1) {
        v1->fc = v0;
    }
    a->fc = 0;
    a->f0 = 0;
    return v0;
}
