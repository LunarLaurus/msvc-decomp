// 0x104386ae OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c4d54;
extern int g_104c4d58[];
extern int g_104db1a4;
int fn_10491a95(int, int, int);

int fn_104386ae(int a)
{
    if (g_104c4d54 >= 0x20) {
        fn_10491a95(1, (int)&g_104db1a4, 0x7b9);
    }
    g_104c4d58[g_104c4d54] = a;
    g_104c4d54 += 1;
    return 0;
}
