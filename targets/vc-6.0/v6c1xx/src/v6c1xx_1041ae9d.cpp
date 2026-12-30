// 0x1041ae9d OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104d2c78;
extern int g_104e4920;
extern int g_104e4924;
extern int g_104e4934;
int fn_1041bbbe(int, int, int, int);
int fn_1042c287(int);

void fn_1041ae9d(void)
{
    int v0;

    v0 = g_104e4924;
    if (v0 > 0) {
        fn_1042c287(fn_1041bbbe(0xc2, v0, g_104e4920, 0));
        g_104e4924 = 0;
    }
    g_104e4934 = 0;
    g_104d2c78 = 1;
}
