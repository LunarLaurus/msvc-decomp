// 0x1073b536 MATCH flags=/O2 /Gr /Ow size=39
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; S3 *f8; };
S3 *fn_1073b55d(int, int);

S3 *fn_1073b536(S1 *a, S2 *b, int c, int d)
{
    S3 *v0;
    S3 *v1;

    v0 = fn_1073b55d(c, d);
    v1 = a->f0;
    a->f0 = v0;
    v0->f8 = v1;
    if (!b->f0) {
        b->f0 = v0;
    }
    return v0;
}
