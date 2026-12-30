// 0x10613f06 MATCH flags=/O2 size=36
extern int g_1065db94;
extern char g_1065db98;
extern int g_106688b8;

void fn_10613f06(void)
{
    g_106688b8 = 1 << g_1065db94;
    if (g_1065db98) {
        g_106688b8 = (1 << g_1065db94) | 0x80;
    }
}
