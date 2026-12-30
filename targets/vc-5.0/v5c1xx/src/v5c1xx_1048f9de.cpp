// 0x1048f9de MATCH flags=/O2 size=30
extern int g_104c4d30;
extern int g_104db0e0;
extern "C" __declspec(dllimport) int sprintf(int, int, int);

int fn_1048f9de(int p1)
{
    sprintf((int)&g_104c4d30, (int)&g_104db0e0, p1);
    return (int)&g_104c4d30;
}
