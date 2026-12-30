// 0x1079764f MATCH flags=/O2 /Gr /Ow size=61
extern int g_1079f6a8;
extern int g_1079f6ac;
extern int g_1079f6c8;
extern int g_1079f6cc;
extern int g_107ae45c;
extern "C" __declspec(dllimport) int __cdecl ILModGetIL(int, int, int, int, int);

int fn_1079764f(int p1, int p2)
{
    if (ILModGetIL(((int *)g_107ae45c)[p2], p1, 2, (int)&g_1079f6c8, 0) == 0) {
        return 0;
    }
    g_1079f6a8 = g_1079f6c8;
    g_1079f6ac = g_1079f6cc;
    return (int)&g_1079f6a8;
}
