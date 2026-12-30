// 0x1041c378 MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned int f8; };
struct S2 { int unk0; int unk4; unsigned int f8; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; S1 *f8; };
int fn_1041390e(int);
int fn_10418ad3(S3 *, int, int);
S3 *fn_1041bd48(int, int, int);

void fn_1041c378(S1 *p1, S2 *p2)
{
    int v3;
    int v2;
    int v1;
    S3 *v0;

    if (p1) {
        if (!p2) {
            return;
        }
        (v0 = fn_1041bd48(v2 = p2->f8, v3 = p1->f8, 2))->f0->f8 = p1;
        fn_1041390e(fn_10418ad3(v0, v1 = p1->f8, 5));
    }
}
