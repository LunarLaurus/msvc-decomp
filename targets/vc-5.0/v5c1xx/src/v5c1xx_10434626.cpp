// 0x10434626 MATCH flags=/O2 size=77
extern int g_104ba850;
extern int g_104ba854;
extern int g_104c9208;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

int fn_10434626(void)
{
    VirtualFree(g_104ba850, 0x500000, 0x4000);
    VirtualFree(g_104ba850, 0, 0x8000);
    VirtualFree(g_104ba854, 0x500000, 0x4000);
    return VirtualFree(g_104ba854, 0, 0x8000);
}
