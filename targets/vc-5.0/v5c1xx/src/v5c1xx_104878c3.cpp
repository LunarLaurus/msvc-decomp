// 0x104878c3 MATCH flags=/O2 size=28
extern int g_104befd4;
extern int g_104befc0;
extern int g_104becc0;

int fn_104878c3(void)
{
    return g_104befd4 < 1 ? 0 : 3 * g_104befc0 * 8 + (int)&g_104becc0;
}
