// 0x10447016 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; int f4; };
struct S2 { S3 *f0; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; unsigned int f8_0 : 30; unsigned int f8_30 : 1; unsigned int f8_31 : 1; };
struct S5 { int f0; };
extern int g_104c5f30;
extern S3 *g_104c6148;
int fn_1040682d(int);

S3 *fn_10447016(void)
{
    S1 *v0;
    S2 *v6;
    S3 *v7;

    for (v0 = (S1 *)&g_104c5f30; v0->f0 != 0; v0 = (S1 *)((int)v0 + 8)) {
        v0->f0->f0 = fn_1040682d(v0->f4);
    }
    v7 = g_104c6148;
    for (v6 = (S2 *)&g_104c6148; v7 != 0; v7 = (v6 = (S2 *)((int)v6 + 4))->f0) {
        v7->f0->f8_30 = 1;
    }
    return v7;
}
