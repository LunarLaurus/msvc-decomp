// 0x104b45e8 MATCH flags=/O2 size=193
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; int f4; };
struct S2 { int fn_1041d738(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; short f4; short unk6; int unk8; };
extern S1 *g_104c6500;
extern int g_104c6504;
extern int g_104ce118;
extern int g_104ce120;
extern int g_104dd97c;
int fn_1048bcb8(int);
int fn_104ac1a5(int, S4 *, int, int);
int fn_1040682f(int, int);
int fn_104b4453(int, int, int, int, S5 *);
int fn_104100ea(int, S1 *);

int fn_104b45e8(int a, S3 *b, int c)
{
    int v41;
    S1 *v2;
    int v1;
    int v0;
    int v7;
    S4 loc0;
    S5 loc1;
    loc0.f0 = 0;
    v0 = fn_1048bcb8(a);
    v1 = fn_104ac1a5(v0, &loc0, (int)&g_104dd97c, 1);
    v2 = g_104c6500;
    g_104c6500 = (S1 *)((char *)g_104c6500 + 8);
    if (((int)v2 + 8) > (unsigned int)g_104c6504) {
        ((S2 *)&g_104c6500)->fn_1041d738();
    }
    v2->f0 = v1;
    v2->f4 = fn_1040682f(0, 0);
    v41 = g_104ce118;
    loc1.f0 = v41;
    loc1.f4 = 0;
    b->f0 = fn_104b4453(a, v2->f4, c, 0, &loc1) + 1;
    v7 = g_104ce120;
    if (v7) {
        fn_104100ea(v7, v2);
        return v1;
    } else {
        v7 = fn_1040682f(v7, 0);
        g_104ce120 = v7;
        fn_104100ea(v7, v2);
        return v1;
    }
}
