// 0x0048b367 MATCH flags=/O2 /Gr /Ow size=69
extern "C" __declspec(dllimport) int __cdecl _fcloseall(void);
extern "C" __declspec(dllimport) void __cdecl exit(int);
extern int g_00497fb0;
int fn_0048b6e8(int, int);
void __cdecl fn_0048b3d0(int, int, int, char *);
void __cdecl fn_0048b367(int code, ...)
{
    char *ap;
    int v0;
    _fcloseall();
    v0 = fn_0048b6e8(code + 1000, 0);
    ap = (char *)(&code + 1);
    fn_0048b3d0(1000, code, v0, ap);
    exit(++g_00497fb0);
}
