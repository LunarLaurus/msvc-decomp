// 0x107538ea MATCH flags=/O2 /Gr /Ow size=56
extern int g_107999a4;
extern "C" __declspec(dllimport) int __cdecl __unDName(int, int, int, int, int, int);
void fn_10753922(void);
void fn_107010e6(void);

int fn_107538ea(int p1, int p2)
{
    __unDName((int)&g_107999a4, p1, 0x81e, (int)fn_10753922, (int)fn_107010e6, (p2 != 0 ? 0x80 : 0x1000) | 0x800);
    return (int)&g_107999a4;
}
