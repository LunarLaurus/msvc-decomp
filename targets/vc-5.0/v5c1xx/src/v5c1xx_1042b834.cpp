// 0x1042b834 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c13d0[];
extern int g_104cd580;
int fn_10491a45(int);

int fn_1042b834(int a)
{
    int v0;
    int v1;

    v0 = g_104cd580;
    v1 = v0 + 1;
    g_104cd580 = v1;
    if (v1 == 0xa) {
        fn_10491a45(0x2d);
    }
    g_104c13d0[g_104cd580] = a;
    return a;
}
