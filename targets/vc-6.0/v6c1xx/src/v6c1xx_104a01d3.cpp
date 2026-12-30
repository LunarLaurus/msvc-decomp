// 0x104a01d3 MATCH flags=/O2 size=674
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short f2c; short f2e; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int fn_1049b0a4(S2 *); int fn_1049af87(int); int fn_104549c5(int, int); };
extern int g_104bc264;
extern int g_104ce6a8;
extern int g_104ce800;
extern int g_104ce838;
extern int g_104ce854;
extern int g_104ce886;
extern int g_104ce88c;
extern int g_104ce8c8;
extern int g_104ce8f4;
extern int g_104ce90c;
extern int g_104ce948;
extern int g_104ce960;
extern int g_104ce974;
extern char g_104e4850;
extern char g_104e4851;
extern S2 *g_104e4854;
extern S2 *g_104e4858;
extern S2 *g_104e485c;
extern S2 *g_104e4860;
extern S2 *g_104e486c;
extern S2 *g_104e4870;
extern S2 *g_104e4874;
int fn_1049b750(S2 *, S1 *);
int fn_1049b022(S2 *, int, int);
int fn_1049f469(int, S1 *, int, int);
int fn_1049d965(int, S1 *, int);
int fn_1049b81a(S1 *, int, int);
int fn_1040cb7b(int);

void fn_104a01d3(int a, S1 *b, int c)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 loc0;
    S2 loc1;
    S2 loc2;
    S2 loc3;

    g_104e4874->fn_1049af87((int)&g_104ce838);
    fn_1049b750(g_104e4874, b);
    fn_1049b022(g_104e4874, (int)&g_104ce974, c);
    g_104e485c = &loc3;
    g_104e4858 = &loc0;
    g_104e4860 = &loc2;
    g_104e4854 = &loc1;
    loc3.f0 = 0;
    loc3.f4 = 0;
    loc3.f8 = 0;
    loc3.fc = 0;
    loc3.f10 = 0;
    loc0.f0 = 0;
    loc0.f4 = 0;
    loc0.f8 = 0;
    loc0.fc = 0;
    loc0.f10 = 0;
    loc2.f0 = 0;
    loc2.f4 = 0;
    loc2.f8 = 0;
    loc2.fc = 0;
    loc2.f10 = 0;
    loc1.f0 = 0;
    loc1.f4 = 0;
    loc1.f8 = 0;
    loc1.fc = 0;
    loc1.f10 = 0;
    if (b->f2c) {
        if (!g_104e4851) {
            (&loc3)->fn_1049af87((int)&g_104ce960);
        }
        if (g_104e4850) {
            (&loc0)->fn_1049af87((int)&g_104ce960);
        }
    }
    fn_1049f469(a, b, c, -1);
    if (b->f2e) {
        if (!g_104e4851) {
            (&loc3)->fn_1049af87((int)&g_104ce948);
        }
        if (g_104e4850) {
            (&loc0)->fn_1049af87((int)&g_104ce948);
        }
    }
    fn_1049d965(a, b, c);
    if ((loc2.f4 - loc2.f0)) {
        g_104e4874->fn_1049af87((int)&g_104ce800);
        (&loc2)->fn_1049b0a4(g_104e4874);
    }
    if ((loc3.f4 - loc3.f0)) {
        g_104e4874->fn_1049af87((int)&g_104ce90c);
        (&loc3)->fn_1049b0a4(g_104e4874);
    }
    if ((loc0.f4 - loc0.f0)) {
        if (g_104e4851) {
            v0 = (int)&g_104bc264;
        } else {
            v0 = (int)&g_104ce8f4;
        }
        fn_1049b022(g_104e4874, (int)&g_104ce8c8, v0);
        (&loc0)->fn_1049b0a4(g_104e4874);
    }
    if ((loc1.f4 - loc1.f0)) {
        fn_1049b022(g_104e4870, (int)&g_104ce88c, c);
        (&loc1)->fn_1049b0a4(g_104e4870);
    }
    g_104e4874->fn_1049af87((int)&g_104ce6a8);
    fn_1049b81a(b, (int)&g_104ce886, c);
    fn_1049b022(g_104e486c, (int)&g_104ce854, c);
    v1 = loc1.f0;
    if (v1) {
        fn_1040cb7b(v1);
        (&loc1)->fn_104549c5(0, 0);
        loc1.f8 = 0;
    }
    v2 = loc2.f0;
    if (v2) {
        fn_1040cb7b(v2);
        (&loc2)->fn_104549c5(0, 0);
        loc2.f8 = 0;
    }
    v3 = loc0.f0;
    if (v3) {
        fn_1040cb7b(v3);
        loc0.f8 = 0;
    }
    v4 = loc3.f0;
    if (v4) {
        fn_1040cb7b(v4);
    }
}
