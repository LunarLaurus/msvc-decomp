// 0x1048845d MATCH flags=/O2 size=30
extern int g_104cc3dc;
extern int g_104c0ab8;
extern "C" __declspec(dllimport) int fseek(int, int, int);

int fn_1048845d(void)
{
    return !fseek(g_104c0ab8, g_104cc3dc, 0);
}
