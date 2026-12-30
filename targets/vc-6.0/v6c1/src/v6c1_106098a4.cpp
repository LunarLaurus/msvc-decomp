// 0x106098a4 OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_1065d238;
extern int g_1065df14;
extern int g_1065ff54;
int fn_10604615(int);
int fn_106423ac(int, int);

int fn_106098a4(void)
{
    int v3;
    int v1;
    int v2;

    v3 = g_1065df14;
    g_1065df14 = v3 + 1;
    if ((v3 + 1) >= g_1065d238) {
        goto L106098ba;
    }
    for (v2 = v3 + 1; ; v2 = g_1065df14) {
        return v2;
L106098ba:
        if (g_1065d238 == 0) {
            g_1065d238 = 0x20;
            g_1065ff54 = fn_10604615(0x80);
            return g_1065df14;
        }
        v1 = g_1065d238 * 2;
        g_1065d238 = v1;
        g_1065ff54 = fn_106423ac(g_1065ff54, v1 * 4);
    }
}
