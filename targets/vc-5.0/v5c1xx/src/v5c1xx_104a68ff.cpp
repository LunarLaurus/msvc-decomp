// 0x104a68ff MATCH flags=/O2 size=680
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short f2c; short f2e; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int fn_104a1e08(S2 *); int fn_104a1ce9(int); int fn_1049882f(int, int); };
extern S2 *g_104c6b58;
extern S2 *g_104c6b5c;
extern S2 *g_104c6b78;
extern int g_104c6b7c;
extern int g_104c6ba0;
extern S2 *g_104c6c40;
extern S2 *g_104c6c48;
extern S2 *g_104c6c54;
extern S2 *g_104c6c58;
extern int g_104d06b8;
extern int g_104dc7bc;
extern int g_104dc914;
extern int g_104dc94c;
extern int g_104dc968;
extern int g_104dc99a;
extern int g_104dc9a0;
extern int g_104dc9dc;
extern int g_104dca08;
extern int g_104dca20;
extern int g_104dca5c;
extern int g_104dca74;
extern int g_104dca88;
int fn_104a2369(S2 *, S1 *);
int fn_104a1d86(S2 *, int, int);
int fn_104a5d3f(int, S1 *, int, int);
int fn_104a4198(int, S1 *, int);
int fn_104a2436(S1 *, int, int);
int fn_1041ed31(int);

void fn_104a68ff(int a, S1 *b, int c)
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

    g_104c6b58->fn_104a1ce9((int)&g_104dc94c);
    fn_104a2369(g_104c6b58, b);
    fn_104a1d86(g_104c6b58, (int)&g_104dca88, c);
    g_104c6c48 = &loc3;
    g_104c6c58 = &loc0;
    g_104c6b5c = &loc2;
    g_104c6c40 = &loc1;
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
        if (!g_104c6b7c) {
            (&loc3)->fn_104a1ce9((int)&g_104dca74);
        }
        if (g_104c6ba0) {
            (&loc0)->fn_104a1ce9((int)&g_104dca74);
        }
    }
    fn_104a5d3f(a, b, c, -1);
    if (b->f2e) {
        if (!g_104c6b7c) {
            (&loc3)->fn_104a1ce9((int)&g_104dca5c);
        }
        if (g_104c6ba0) {
            (&loc0)->fn_104a1ce9((int)&g_104dca5c);
        }
    }
    fn_104a4198(a, b, c);
    if ((loc2.f4 - loc2.f0)) {
        g_104c6b58->fn_104a1ce9((int)&g_104dc914);
        (&loc2)->fn_104a1e08(g_104c6b58);
    }
    if ((loc3.f4 - loc3.f0)) {
        g_104c6b58->fn_104a1ce9((int)&g_104dca20);
        (&loc3)->fn_104a1e08(g_104c6b58);
    }
    if ((loc0.f4 - loc0.f0)) {
        if (g_104c6b7c) {
            v0 = (int)&g_104d06b8;
        } else {
            v0 = (int)&g_104dca08;
        }
        fn_104a1d86(g_104c6b58, (int)&g_104dc9dc, v0);
        (&loc0)->fn_104a1e08(g_104c6b58);
    }
    if ((loc1.f4 - loc1.f0)) {
        fn_104a1d86(g_104c6b78, (int)&g_104dc9a0, c);
        (&loc1)->fn_104a1e08(g_104c6b78);
    }
    g_104c6b58->fn_104a1ce9((int)&g_104dc7bc);
    fn_104a2436(b, (int)&g_104dc99a, c);
    fn_104a1d86(g_104c6c54, (int)&g_104dc968, c);
    v1 = loc1.f0;
    if (v1) {
        fn_1041ed31(v1);
        (&loc1)->fn_1049882f(0, 0);
        loc1.f8 = 0;
    }
    v2 = loc2.f0;
    if (v2) {
        fn_1041ed31(v2);
        (&loc2)->fn_1049882f(0, 0);
        loc2.f8 = 0;
    }
    v3 = loc0.f0;
    if (v3) {
        fn_1041ed31(v3);
        loc0.f8 = 0;
    }
    v4 = loc3.f0;
    if (v4) {
        fn_1041ed31(v4);
    }
}
