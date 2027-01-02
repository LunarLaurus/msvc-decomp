// 0x10487933 MATCH flags=/O2 size=48
extern int g_104becc0;
extern int g_104befc0;
extern int g_104befd4;

int fn_10487933(void)
{
    int i = g_104befd4 + g_104befc0 - 1;
    if (g_104befd4 == 0) {
        return 0;
    }
    if (i >= 32) {
        i -= 32;
    }
    g_104befd4--;
    return i * 24 + (int)&g_104becc0;
}
