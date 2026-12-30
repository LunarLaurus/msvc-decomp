// 0x1075fbb1 OPEN flags=/O2 /Gr /Ow /Zp1 size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079bc9c[];
extern int g_107adfd0;

int fn_1075fbb1(void)
{
    int v0;

    v0 = g_107adfd0;
    if (!v0) {
        return v0;
    }
    return g_1079bc9c[v0];
}
