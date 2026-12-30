// 0x0041940c MATCH flags=/O2 /Gr /Ow size=52
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S2 *f4; };
struct S3 { int f0; };
int fn_00419440(S2 *, S3 *);

void fn_0041940c(S1 *p1, S2 *p2)
{
    S2 *v0;
    S2 *v2;
    S3 loc4;

    v0 = p1->f4;
    do {
        loc4.f0 = 0;
        for (v2 = p2; v2 != v0; v2 = v2->f4) {
            fn_00419440(v2, &loc4);
        }
    } while (loc4.f0 != 0);
}
