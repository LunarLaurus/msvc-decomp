// 0x1062382d MATCH flags=/O2 size=77
extern int g_10651850;
extern int g_10651854;
extern int g_1065d1cc;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

int fn_1062382d(void)
{
    VirtualFree(g_10651850, 0x500000, 0x4000);
    VirtualFree(g_10651850, 0, 0x8000);
    VirtualFree(g_10651854, 0x500000, 0x4000);
    return VirtualFree(g_10651854, 0, 0x8000);
}
