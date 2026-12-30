// 0x10447efa OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c0824;
extern char g_104c0adc;
extern int g_104cc438;
extern int g_104ccf74;
extern int g_104ccf78;
int fn_10405558(void);
int fn_10405adf(int);
int fn_104100ea(int, int);

int fn_10447efa(int a)
{
    int v0;
    int v1;

    if (g_104c0824) {
        g_104c0adc = 2;
        fn_10405558();
        fn_10405adf(((unsigned int)g_104ccf78 >> 7) & 1);
        if (a) {
            fn_104100ea(g_104cc438, g_104c0824);
        }
    }
    v0 = g_104ccf74;
    g_104c0824 = 0;
    v1 = v0 & (-0x20021);
    g_104ccf74 = v1;
    return v1;
}
