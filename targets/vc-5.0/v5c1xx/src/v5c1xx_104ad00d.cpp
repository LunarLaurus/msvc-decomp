// 0x104ad00d OPEN flags=/O2 size=183
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int f4; };
struct S2 { S3 *fn_1040d2a9(int); };
struct S3 { S6 *f0; };
struct S4 { int f0; int f4; };
struct S5 { S7 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S7 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S2 *v3(int, int); };
extern int g_104cc4c0;
extern S5 *g_104cc528;
extern int g_104cd88c;
extern int g_104ce100;
extern int g_104dd020;
S1 *fn_104078e0(int, S4 *, int);
int fn_1042d904(S1 *, int);
int fn_10406608(int);
int fn_10415c4c(int);
int fn_10411c18(int, int);
S1 *fn_10415738(int, int);

short fn_104ad00d(int a)
{
    int v2;
    S2 *v3;
    S1 *v7;
    S4 loc0;
    if (!a) {
        loc0.f0 = a;
        loc0.f4 = a;
        return fn_1042d904(fn_104078e0(g_104cc4c0, &loc0, g_104cd88c), a);
    }
    if (!g_104ce100) {
        v2 = fn_10406608((int)&g_104dd020);
        v3 = g_104cc528->f0->v3(v2, 1);
        g_104ce100 = ((v3) ? v3->fn_1040d2a9(1) : 0)->f0->f10;
    }
    fn_10415c4c(a);
    v7 = fn_10415738(0x31, fn_10411c18(a, 1));
    v7->f4 = g_104ce100;
    return fn_1042d904(v7, 1);
}
