// 0x104ab230 OPEN flags=/O2 size=174
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int f4; };
struct S2 { S3 *fn_10408715(int); };
struct S3 { S6 *f0; };
struct S4 { int f0; int f4; };
struct S5 { S7 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S7 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S2 *v3(int, int); };
extern int g_104cef1c;
extern int g_104d14c8;
extern S5 *g_104d1534;
extern int g_104d2478;
extern int g_104d2ccc;
S1 *fn_1040e455(int, S4 *, int);
int fn_10448712(S1 *, int);
int fn_1040682d(int);
int fn_1042d507(int);
int fn_10411bf1(int, int);
S1 *fn_10412918(int, int);

void fn_104ab230(int a)
{
    int v1;
    S2 *v2;
    S3 *v3;
    S1 *v6;
    S4 loc0;

    if (!a) {
        loc0.f0 = a;
        loc0.f4 = a;
        fn_10448712(fn_1040e455(g_104d14c8, &loc0, g_104d2478), a);
        return;
    }
    if (!g_104d2ccc) {
        v1 = fn_1040682d((int)&g_104cef1c);
        v2 = g_104d1534->f0->v3(v1, 1);
        g_104d2ccc = ((v2) ? v2->fn_10408715(1) : 0)->f0->f14;
    }
    fn_1042d507(a);
    v6 = fn_10412918(0x31, fn_10411bf1(a, 1));
    v6->f4 = g_104d2ccc;
    fn_10448712(v6, 1);
}
