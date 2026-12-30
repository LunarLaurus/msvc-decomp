// 0x00459cfd MATCH flags=/O2 /Gr /Ow size=56
extern int g_00496a00;
extern "C" __declspec(dllimport) int __cdecl __unDName(int, int, int, int, int, int);
void fn_00459d35(void);
void fn_0041eb89(void);

int fn_00459cfd(int p1, int p2)
{
    __unDName((int)&g_00496a00, p1, 0x80a, (int)fn_00459d35, (int)fn_0041eb89, (p2 != 0 ? 0x80 : 0x1000) | 0x800);
    return (int)&g_00496a00;
}
