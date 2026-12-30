// 0x104b0c1d MATCH flags=/O2 size=111
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; };
struct S2 { S1 *f0; };
struct S3 { int f0; };
S1 *fn_104048df(int, S1 *, S1 *);
int fn_104161e7(int);
int fn_1041a2d8(S1 *, int);
int fn_10422f9d(S1 *);
int fn_1043ed20(void);
S1 *fn_1043ed4d(int, int);

void fn_104b0c1d(S1 *p1, S2 *p2, S3 *p3)
{
    S1 *v1;

    if (fn_10422f9d(p1)) {
        p2->f0 = p1;
        p3->f0 = fn_1041a2d8(p1, 0);
        return;
    }
    p2->f0 = fn_104048df(0x34, v1 = fn_1043ed4d(fn_1043ed20(), p1->f4), p1);
    p3->f0 = fn_104161e7(fn_1041a2d8(v1, 0));
}
