// 0x00464261 OPEN flags=/O2 /Gr /Ow /Zp1 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0049a260[];
extern int g_0049a2b4;
extern int g_0049d948;
int fn_00486b3c(int, int);

int fn_00464261(void)
{
    int v0;
    int v1;

    if (g_0049a2b4 <= 0) {
        fn_00486b3c((int)&g_0049d948, 0x423);
    }
    v0 = g_0049a2b4;
    v1 = v0 - 1;
    g_0049a2b4 = v1;
    g_0049a260[v1] = 0;
    return v1;
}
