// 0x10702a92 MATCH flags=/O2 /Gr /Ow size=54
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { S4 *f0; };
struct S3 { int f0; S3 *f4; int f8; };
struct S4 { int f0; S4 *f4; int f8; };

int fn_10702a92(S1 *p1, S2 *p2)
{
    S3 *v0;
    S4 *v3;

    v3 = p2->f0;
    for (v0 = p1->f0; v0 != 0; v3 = v3->f4) {
        if (!v3 || (v0->f0 != v3->f0) || (v0->f8 != v3->f8)) {
            return 0;
        }
        v0 = v0->f4;
    }
    return !v3;
}
