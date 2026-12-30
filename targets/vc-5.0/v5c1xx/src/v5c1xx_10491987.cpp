// 0x10491987 MATCH flags=/O2 size=36
extern int g_104c5390;
extern int g_104cb028;
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int, int, int, int);

int __stdcall fn_10491987(int p1)
{
    LoadStringA(g_104cb028, p1, (int)&g_104c5390, 0x100);
    return (int)&g_104c5390;
}
