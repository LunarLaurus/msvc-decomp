// 0x10612462 MATCH flags=/O2 size=24
extern int g_10653f90;
extern int g_1066bbbc;
extern char g_1066bbc0;
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int);

int fn_10612462(void)
{
    int v0;

    g_1066bbc0 = 1;
    v0 = GetModuleHandleA((int)&g_10653f90);
    g_1066bbbc = v0;
    return v0;
}
