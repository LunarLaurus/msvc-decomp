// 0x1041bb9f OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d2c7c;
extern int g_104de344;

int fn_1041bb9f(int p1)
{
    return g_104de344 == 0 ? *(int *)((char *)(p1 * 16 + g_104d2c7c) + 4) : 1;
}
