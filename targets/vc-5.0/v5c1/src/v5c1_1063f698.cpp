// 0x1063f698 MATCH flags=/O2 size=108
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { short unk0; char f2_0 : 2; unsigned char f2_2 : 6; };
S1 *fn_10610772(int, S1 *, int);
int fn_1063f57e(S2 *);
int fn_1063f704(int, int);
int fn_1063f77a(S1 *);

S1 *fn_1063f698(S1 *p1)
{
    int v1;
    int v0;

    if (p1 == 0) {
        return 0;
    }
    if (p1->f4->f4 == 0) {
        return p1;
    }
    if (!p1->f4->f4->f2_0) {
        return p1;
    }
    v0 = fn_1063f57e(p1->f4);
    return (v1 = fn_1063f77a(p1)) && fn_1063f704(v0, v1) ? p1 : v0 == 0 ? p1 : fn_10610772(0x5d, p1, v0);
}
