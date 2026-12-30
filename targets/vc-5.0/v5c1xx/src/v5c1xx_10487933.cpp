// 0x10487933 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104becc0;
extern int g_104befc0;
extern int g_104befd4;

int fn_10487933(void)
{
    int v2;

    v2 = g_104befd4 + g_104befc0 - 1;
    if (g_104befd4 != 0) {
        if (v2 >= 32) {
            v2 -= 0x20;
        }
        g_104befd4--;
        return v2 * 3 * 8 + (int)&g_104becc0;
    }
    return 0;
}
