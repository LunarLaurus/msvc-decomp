// 0x1043fcc2 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { char f0; };
extern int g_104d2478;
S3 *fn_1041aee1(S3 *, int);
S3 *fn_1043fd4a(S1 *);

S3 *fn_1043fcc2(S1 *a, S2 *b)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;

    v0 = b->f0;
    if (v0->f0 == 0x3d) {
        v1 = fn_1041aee1(v0, g_104d2478);
        a->f0 = v1;
        return v1;
    }
    a->f0 = v0;
    v2 = fn_1043fd4a(a);
    b->f0 = v2;
    return v2;
}
