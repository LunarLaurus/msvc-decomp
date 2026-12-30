// 0x1042e2bd OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d13e4;
extern int g_104d13e8;

int fn_1042e2bd(void)
{
    int v0;
    int v1;

    v0 = g_104d13e4;
    if (v0) {
        v1 = v0;
    } else {
        v1 = g_104d13e8;
    }
    return v1;
}
