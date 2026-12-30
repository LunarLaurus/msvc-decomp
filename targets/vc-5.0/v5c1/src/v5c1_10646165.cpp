// 0x10646165 MATCH flags=/O2 size=36
extern int g_10657e40;
extern int g_1065c040;
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int, int, int, int);

int __stdcall fn_10646165(int p1)
{
    LoadStringA(g_1065c040, p1, (int)&g_10657e40, 0x100);
    return (int)&g_10657e40;
}
