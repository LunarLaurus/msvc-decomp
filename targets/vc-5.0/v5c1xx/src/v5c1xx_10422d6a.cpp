// 0x10422d6a OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c6cf0;
extern int g_104c6cf4;
extern int g_104c6cf8;
extern int g_104ce0a8;
int fn_10422e3b(int, int, int, int);
int fn_10417643(int);

void fn_10422d6a(void)
{
    int v0;

    v0 = g_104c6cf0;
    if (v0 > 0) {
        fn_10417643(fn_10422e3b(0xc8, v0, g_104c6cf4, 0));
        g_104c6cf0 = 0;
    }
    g_104c6cf8 = 0;
    g_104ce0a8 = 1;
}
