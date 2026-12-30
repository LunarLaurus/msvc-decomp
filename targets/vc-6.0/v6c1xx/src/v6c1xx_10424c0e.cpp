// 0x10424c0e OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d20c8;
extern int g_104dd820;

int fn_10424c0e(int a)
{
    int v0;

    v0 = g_104dd820;
    if (v0 > 0) {
        g_104dd820 = v0 - 1;
        g_104d20c8 = a;
        return a;
    }
    g_104d20c8 = a;
    return v0;
}
