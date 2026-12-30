// 0x1040528a OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104dc874;
extern int g_104dc878;
extern int g_104dc880;

int fn_1040528a(void)
{
    int v1;

    if (g_104dc874 < 2) {
        return 0;
    }
    if ((v1 = g_104dc878 + 1) >= 32) {
        goto L104052ac;
    }
    for (; ; v1 -= 0x20) {
        return v1 * 3 * 8 + (int)&g_104dc880;
L104052ac:
        ;
    }
}
