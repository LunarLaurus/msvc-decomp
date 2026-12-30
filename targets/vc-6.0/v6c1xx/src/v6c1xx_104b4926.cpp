// 0x104b4926 MATCH flags=/O2 size=188
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; int f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; short f4; short unk6; int unk8; };
extern int g_104cefdc;
extern int g_104d2ce4;
extern int g_104d2cec;
extern S1 *g_104e4550;
extern int g_104e4554;
int fn_104750e4(int);
int fn_104aa386(int, S4 *, int, int);
int fn_104067c4(int, int);
int fn_104b478a(int, int, int, int, S5 *);
int fn_1040cb81(int, S1 *);

int fn_104b4926(int a, S3 *b, int c)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S4 loc0;
    S5 loc1;

    loc0.f0 = 0;
    v0 = fn_104750e4(a);
    v1 = fn_104aa386(v0, &loc0, (int)&g_104cefdc, 1);
    v2 = g_104e4550;
    g_104e4550 = (S1 *)((char *)g_104e4550 + 8);
    if ((unsigned int)((int)v2 + 8) > (unsigned int)g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    v2->f0 = v1;
    v3 = fn_104067c4(0, 0);
    v2->f4 = v3;
    loc1.f0 = g_104d2ce4;
    loc1.f4 = 0;
    v4 = fn_104b478a(a, v2->f4, c, 0, &loc1);
    b->f0 = v4 + 1;
    v5 = g_104d2cec;
    if (!v5) {
        v6 = fn_104067c4(v5, v5);
        g_104d2cec = v6;
        v7 = v6;
    } else {
        v7 = v5;
    }
    fn_1040cb81(v7, v2);
    return v1;
}
