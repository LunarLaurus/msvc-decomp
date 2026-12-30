// 0x0046421a OPEN flags=/O2 /Gr /Ow /Zp1 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0049a25c[];
extern int g_0049a2b4;

int fn_0046421a(void)
{
    int v0;

    v0 = g_0049a2b4;
    if (v0) {
        return g_0049a25c[v0];
    }
    return 0;
}
