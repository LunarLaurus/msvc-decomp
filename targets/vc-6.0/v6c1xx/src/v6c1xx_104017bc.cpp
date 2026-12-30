// 0x104017bc OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d2104;
extern int g_104dcb98;

int fn_104017bc(void)
{
    return g_104d2104 < 0 ? 0 : *(int *)((int)&g_104dcb98 + g_104d2104 * 32);
}
