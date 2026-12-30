// 0x10426811 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104cd538;
extern int g_104befd8;

int fn_10426811(void)
{
    return g_104cd538 < 0 ? 0 : *(int *)((int)&g_104befd8 + g_104cd538 * 32);
}
