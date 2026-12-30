// 0x1043fd4a MATCH flags=/O2 size=72
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
struct S3 { char unk0; char f1; };
int fn_1041c823(void);
int fn_1041c850(int, int);
S2 *fn_1040e72a(int, int, S2 *, int);
S3 *fn_10411aed(int, int, int);

S3 *fn_1043fd4a(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    int v5;
    S3 *v6;

    v0 = a->f0;
    v1 = v0->f4;
    v2 = fn_1041c823();
    v3 = fn_1041c850(v2, v1);
    v4 = fn_1040e72a(0x34, v3, a->f0, v1);
    a->f0 = v4;
    v5 = fn_1041c850(v2, v1);
    v6 = fn_10411aed(0x3d, v1, v5);
    v6->f1 |= 0x20;
    return v6;
}
