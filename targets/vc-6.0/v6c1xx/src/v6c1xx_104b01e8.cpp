// 0x104b01e8 MATCH flags=/O2 size=128
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { S1 *f0; };
struct S3 { int f0; };
struct S4 { int f0; int f4; char fn_1041b61a(S1 *); };
extern int g_104bd9bc;
int fn_1041aee1(S1 *, int);
int fn_1041c823(void);
S1 *fn_1041c850(int, int);
S1 *fn_10428e89(int, S1 *, S1 *);
int fn_1042b469(int);

void fn_104b01e8(S1 *p1, S2 *p2, S3 *p3)
{
    int v0;
    S1 *v1;
    S4 loc8;

    loc8.f4 = 0xff;
    loc8.f0 = (int)&g_104bd9bc;
    if ((&loc8)->fn_1041b61a(p1) == 0) {
        p2->f0 = p1;
        p3->f0 = fn_1041aee1(p1, 0);
        return;
    }
    p2->f0 = fn_10428e89(0x34, v1 = fn_1041c850(fn_1041c823(), v0 = p1->f4), p1);
    p3->f0 = fn_1042b469(fn_1041aee1(v1, 0));
}
