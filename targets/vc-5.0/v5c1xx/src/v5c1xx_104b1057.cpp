// 0x104b1057 MATCH flags=/O2 size=163
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { S1 *f0; };
struct S3 { S1 *f0; };
struct S4 { S1 *f0; };
S1 *fn_104048df(int, S1 *, S1 *);
S1 *fn_104161e7(S1 *);
S1 *fn_1041a2d8(S1 *, int);
int fn_10422f9d(S1 *);
int fn_1043ed20(void);
S1 *fn_1043ed4d(int, int);

void fn_104b1057(S1 *p1, S2 *p2, S3 *p3, S4 *p4)
{
    S1 *v0;
    S1 *v1;

    if (fn_10422f9d(p1)) {
        p2->f0 = p1;
        p3->f0 = fn_1041a2d8(p1, 0);
        return;
    }
    v0 = fn_104048df(0x34, v1 = fn_1043ed4d(fn_1043ed20(), p1->f4), p1);
    p2->f0 = fn_104161e7(fn_1041a2d8(v1, 0));
    p3->f0 = fn_104161e7(fn_1041a2d8(v1, 0));
    if (p4->f0) {
        p4->f0 = fn_104048df(0x37, p4->f0, v0);
        return;
    }
    p4->f0 = v0;
}
