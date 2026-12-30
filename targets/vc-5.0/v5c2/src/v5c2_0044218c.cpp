// 0x0044218c MATCH flags=/O2 /Gr /Ow size=29
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; };

S3 *fn_0044218c(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f8;
    v1 = v0->f0;
    if (v0->f0) {
        v2 = v1;
        do {
            v2->f18 &= -2;
            v3 = v2->f0;
            v2 = v3;
        } while (v2);
        v4 = v2;
    } else {
        v4 = v1;
    }
    return v4;
}
