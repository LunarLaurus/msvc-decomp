// 0x10640c28 MATCH flags=/O2 size=30
extern int g_1065e3c8;
extern int g_10655064;
extern "C" __declspec(dllimport) int fseek(int, int, int);

int fn_10640c28(void)
{
    return !fseek(g_10655064, g_1065e3c8, 0);
}
