// 0x1043230c OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_104d1244;
extern int g_104d20f0;
extern int g_104d4710;
int fn_104011d8(int);
int fn_1043a72d(int, int);

int fn_1043230c(void)
{
    int v1;
    int v0;

    v0 = g_104d20f0;
    g_104d20f0 = v0 + 1;
    if ((v0 + 1) < g_104d1244) {
        return v0 + 1;
    }
    if (g_104d1244 == 0) {
        g_104d1244 = 0x20;
        g_104d4710 = fn_104011d8(0x80);
    } else {
        v1 = g_104d1244 * 2;
        g_104d1244 = v1;
        g_104d4710 = fn_1043a72d(g_104d4710, v1 * 4);
    }
    return g_104d20f0;
}
