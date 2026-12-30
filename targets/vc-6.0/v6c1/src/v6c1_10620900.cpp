// 0x10620900 MATCH flags=/O2 size=96
extern int g_106521e0;
extern int g_1065d228;
extern int g_1065fed8;
extern int g_1065fee0;

int fn_10620900(void)
{
    int v1;

    if (g_1065d228 == 0) {
        v1 = g_106521e0;
        g_1065d228 = 1;
        ((int (__stdcall *)(int, int, int))v1)(g_1065fee0, 0x500000, 0x4000);
        ((int (__stdcall *)(int, int, int))v1)(g_1065fee0, 0, 0x8000);
        ((int (__stdcall *)(int, int, int))v1)(g_1065fed8, 0x500000, 0x4000);
        return ((int (__stdcall *)(int, int, int))v1)(g_1065fed8, 0, 0x8000);
    }
    return g_1065d228;
}
