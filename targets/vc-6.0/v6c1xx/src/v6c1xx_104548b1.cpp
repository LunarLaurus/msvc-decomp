// 0x104548b1 MATCH flags=/O2 size=30
extern int g_104d13dc;
extern int g_104de32c;
extern "C" __declspec(dllimport) int fseek(int, int, int);

int fn_104548b1(void)
{
    return !fseek(g_104de32c, g_104d13dc, 0);
}
