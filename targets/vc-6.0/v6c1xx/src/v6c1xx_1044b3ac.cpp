// 0x1044b3ac OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d1438;
extern int g_104d1bc4;
extern int g_104d1bc8;
extern char g_104de28d;
extern int g_104de3d0;
int fn_104299e3(void);
int fn_10429f5e(int);
int fn_1040cb81(int, int);

int fn_1044b3ac(char a)
{
    int v0;
    int v1;

    if (g_104de3d0) {
        g_104de28d = 2;
        fn_104299e3();
        fn_10429f5e(((unsigned int)g_104d1bc8 >> 7) & 1);
        if ((a)) {
            fn_1040cb81(g_104d1438, g_104de3d0);
        }
    }
    v0 = g_104d1bc4;
    g_104de3d0 = 0;
    v1 = v0 & (-0x20021);
    g_104d1bc4 = v1;
    return v1;
}
