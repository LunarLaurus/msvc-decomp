// 0x1043b077 OPEN flags=/O2 size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { short f0; short f2; int f4; short f8; };
extern int g_104c6500;
extern S2 *g_104c65a0;
extern int g_104c65a4;
extern int g_104cd890;
int fn_10401000(S2 *);
int fn_1041d81d(int, int);
int fn_104011f9(int, int, int);
int fn_104010cc(int);

int fn_1043b077(short a)
{
    S1 *v3;
    S2 *v4;
    S2 *v6;

    if (!(((char)a) & (-0x80))) {
        v3 = (S1 *)((g_104cd890 << 5) + ((int)(&g_104c6500)));
        v4 = v3->f0;
        v3->f0 = ((S2 *)((char *)v4 + 16));
        if ((int)((S2 *)((char *)v4 + 16)) > (unsigned int)v3->f4) {
            v3->fn_1041d738();
        }
        v4->f0 = a;
        return fn_10401000(v4);
    }
    v6 = g_104c65a0;
    g_104c65a0 = (S2 *)((char *)g_104c65a0 + 0x10);
    if ((unsigned int)((int)v6 + 0x10) > g_104c65a4) {
        ((S1 *)&g_104c65a0)->fn_1041d738();
    }
    v6->f0 = a;
    v6->f2 = 0;
    v6->f8 = 0;
    v6->f4 = fn_104010cc(fn_104011f9(1, fn_1041d81d(1, 0), 0));
    return fn_10401000(v6);
}
