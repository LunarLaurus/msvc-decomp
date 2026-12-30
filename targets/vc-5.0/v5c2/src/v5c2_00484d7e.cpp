// 0x00484d7e MATCH flags=/O2 /Gr /Ow size=50
extern int g_0048d08c;
extern "C" __declspec(dllimport) int __cdecl _write(int, int, int);
extern "C" __declspec(dllimport) int __cdecl fflush(int);

int fn_00484d7e(int p1, int p2, int p3)
{
    fflush(p1 * 32 + g_0048d08c);
    return _write(p1, p2, p3);
}
