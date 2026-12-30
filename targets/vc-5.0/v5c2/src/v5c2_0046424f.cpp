// 0x0046424f OPEN flags=/O2 /Gr /Ow /Zp1 size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0049a25c[];
extern int g_0049a2b4;

int fn_0046424f(void)
{
    int v0;

    v0 = g_0049a2b4;
    if (!v0) {
        return v0;
    }
    return g_0049a25c[v0];
}
