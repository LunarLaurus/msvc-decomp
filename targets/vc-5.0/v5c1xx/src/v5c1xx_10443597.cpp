// 0x10443597 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { char f0; };
extern int g_104cd88c;
S3 *fn_1041a2d8(S3 *, int);
S3 *fn_1044351d(S1 *);

S3 *fn_10443597(S1 *a, S2 *b)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;

    v0 = b->f0;
    if (v0->f0 == 0x3d) {
        v1 = fn_1041a2d8(v0, g_104cd88c);
        a->f0 = v1;
        return v1;
    }
    a->f0 = v0;
    v2 = fn_1044351d(a);
    b->f0 = v2;
    return v2;
}
