// 0x1044421d MATCH flags=/O2 size=96
extern int g_104bc22c;
extern int g_104d1234;
extern int g_104d466c;
extern int g_104d4674;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

int fn_1044421d(void)
{
    if (g_104d1234 != 0) {
        return g_104d1234;
    }
    g_104d1234 = 1;
    VirtualFree(g_104d4674, 0x500000, 0x4000);
    VirtualFree(g_104d4674, 0, 0x8000);
    VirtualFree(g_104d466c, 0x500000, 0x4000);
    return VirtualFree(g_104d466c, 0, 0x8000);
}
