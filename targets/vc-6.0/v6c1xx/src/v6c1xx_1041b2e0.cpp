// 0x1041b2e0 MATCH flags=/O2 size=59
extern int g_104e4920;
extern int g_104e4924;
extern int g_104e4934;
int fn_1041bbbe(int, int, int, int);
int fn_1042c287(int);

void fn_1041b2e0(void)
{
    int v0;

    v0 = g_104e4924;
    if (v0 > 0) {
        fn_1042c287(fn_1041bbbe(0xc3, v0, g_104e4920, 0x20));
        g_104e4924 = 0;
    }
    g_104e4934 = 0;
}
