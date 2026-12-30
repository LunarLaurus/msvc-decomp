// 0x0048bb4c MATCH flags=/O2 /Gr /Ow size=61
extern int g_0049e658;
extern int g_0049e65c;
extern int g_0049e678;
extern int g_0049e67c;
extern int g_0049e68c;
extern "C" __declspec(dllimport) int __cdecl ILModGetIL(int, int, int, int, int);

int fn_0048bb4c(int p1, int p2)
{
    if (ILModGetIL(((int *)g_0049e68c)[p2], p1, 3, (int)&g_0049e678, 0) == 0) {
        return 0;
    }
    g_0049e658 = g_0049e678;
    g_0049e65c = g_0049e67c;
    return (int)&g_0049e658;
}
