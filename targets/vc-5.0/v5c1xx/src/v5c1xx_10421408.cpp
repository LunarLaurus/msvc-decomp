// 0x10421408 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104c0abc;
extern int g_104ce0ac;

int fn_10421408(int p1)
{
    if (g_104c0abc != 0) {
        return 1;
    }
    return *(int *)((char *)(g_104ce0ac + p1 * 16) + 4);
}
