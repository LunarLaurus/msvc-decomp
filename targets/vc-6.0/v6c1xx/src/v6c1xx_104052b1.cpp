// 0x104052b1 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104dc874;
extern int g_104dc878;
extern int g_104dc880;

int fn_104052b1(int p1)
{
    int v3;

    v3 = g_104dc878 + g_104dc874 - p1 - 1;
    if (g_104dc874 < (p1 + 1)) {
        return 0;
    }
    if (v3 >= 32) {
        v3 -= 0x20;
        goto L104052d5;
    }
L104052d5:
    return v3 * 3 * 8 + (int)&g_104dc880;
}
