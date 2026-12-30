// 0x1043a483 MATCH flags=/O2 size=36
extern int g_104c0aec;
extern int g_104cd11c;
extern unsigned int g_104cd120;

unsigned int fn_1043a483(void)
{
    int v1;

    g_104c0aec = v1 = 1 << g_104cd11c;
    if (g_104cd120) {
        g_104c0aec = v1 |= 0x40;
    }
    return v1;
}
