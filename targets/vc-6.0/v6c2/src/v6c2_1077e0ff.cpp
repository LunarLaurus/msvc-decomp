// 0x1077e0ff MATCH flags=/O2 /Gr /Ow size=47
extern int g_107a0074;
extern "C" __declspec(dllimport) int __cdecl _write(int, int, int);
extern "C" __declspec(dllimport) int __cdecl fflush(int);

int fn_1077e0ff(int p1, int p2, int p3)
{
    fflush(p1 * 32 + g_107a0074);
    return _write(p1, p2, p3);
}
