// 0x00480aa2 MATCH flags=/O2 /Gr /Ow size=55
extern int g_0048d098;
extern int g_0049b7a8;
extern int g_0049dde4;
extern int g_0049dde8;
extern int g_0049e6ac;
int fn_0048a39b(int);
extern "C" __declspec(dllimport) int __cdecl printf(int);

int fn_00480aa2(void)
{
    g_0049e6ac = fn_0048a39b(g_0049e6ac);
    printf((int)&g_0049b7a8);
    g_0049dde8 = 0;
    return printf((int)&g_0049dde4);
}
