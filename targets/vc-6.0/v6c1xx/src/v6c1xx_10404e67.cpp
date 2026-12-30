// 0x10404e67 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104dc874;
extern int g_104dc878;
extern int g_104dc880;

int fn_10404e67(void)
{
    return g_104dc874 < 1 ? 0 : 3 * g_104dc878 * 8 + (int)&g_104dc880;
}
