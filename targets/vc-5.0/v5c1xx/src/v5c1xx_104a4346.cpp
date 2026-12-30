// 0x104a4346 MATCH flags=/O2 size=41
extern int g_104dc3fc;
extern int g_104c6c90;
extern "C" __declspec(dllimport) int swprintf(int, int, int);

int fn_104a4346(int p1, int p2)
{
    if (((int *)p2)[p1] == 0) {
        swprintf((int)&g_104c6c90, (int)&g_104dc3fc, p1);
        return (int)&g_104c6c90;
    }
    return ((int *)p2)[p1];
}
