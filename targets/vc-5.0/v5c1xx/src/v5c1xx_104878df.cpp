// 0x104878df MATCH flags=/O2 size=37
extern int g_104becc0;
extern int g_104befc0;
extern int g_104befd4;

int fn_104878df(void)
{
    int v0;

    if (g_104befd4 < 2) {
        return 0;
    }
    if ((v0 = g_104befc0 + 1) >= 32) {
        v0 -= 0x20;
    }
    return v0 * 3 * 8 + (int)&g_104becc0;
}
