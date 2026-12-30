// 0x10614861 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; int f4; };
struct S2 { S3 *f0; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; unsigned int f8_0 : 30; unsigned int f8_30 : 1; unsigned int f8_31 : 1; };
struct S5 { unsigned int f0; };
extern int g_106552b0;
extern S3 *g_10655348;
int fn_1060ac25(int);

void fn_10614861(void)
{
    S2 *v6;
    S3 *v2;
    S1 *v0;

    for (v0 = (S1 *)&g_106552b0; v0->f0 != 0; v0 = (S1 *)((int)v0 + 8)) {
        v0->f0->f0 = fn_1060ac25(v0->f4);
    }
    v2 = g_10655348;
    for (v6 = (S2 *)&g_10655348; v2 != 0; v2 = v6->f0) {
        v6 = (S2 *)((int)v6 + 4);
        v2->f0->f8_30 = 1;
    }
}
