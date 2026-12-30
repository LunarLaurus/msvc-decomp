// 0x1040cca0 OPEN flags=/O2 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104dc874;
extern int g_104dc878;
extern int g_104dc880;

int fn_1040cca0(void)
{
    int v2;

    v2 = g_104dc878 + g_104dc874 - 1;
    if (g_104dc874) {
        if (v2 >= 32) {
            goto L1040ccce;
        }
        for (;;) {
            g_104dc874--;
            return v2 * 3 * 8 + (int)&g_104dc880;
L1040ccce:
            v2 -= 0x20;
        }
    }
    return 0;
}
