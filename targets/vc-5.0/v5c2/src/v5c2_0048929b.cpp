// 0x0048929b OPEN flags=/O2 /Oy /G5 /Gy size=169
// OPEN: ported from the VC6.0 match. DISTANCE order=24 size=7 slots=0 regs_local=16 regs_eval=2 bytes=98.
#include <string.h>
extern "C" char g_0049b87e[];
extern "C" char g_0049de12[];
extern int g_0049dde8;
__declspec(dllimport) void __stdcall hp7_raise_exc(unsigned int code, unsigned int flags, unsigned int n, const unsigned int *args);
__declspec(dllimport) void *__stdcall hp7_get_val_cc(void);
__declspec(dllimport) char *__cdecl hp7_fullpath(char *absPath, const char *relPath, unsigned int maxLen);
extern int __cdecl fn_0048d098(const char *fmt, ...);

void __fastcall Hp7EmitPadSpaces(int n) {
    int col, pad, k;
    if (n <= 0) {
        g_0049dde8 += fn_0048d098(g_0049b87e);
        return;
    }
    col = g_0049dde8;
    if (col > 8) {
        col %= 8;
    }
    pad = 8 - col;
    if (pad <= n) {
        n -= pad;
        fn_0048d098(g_0049de12);
        g_0049dde8 += pad;
        while (n >= 8) {
            n -= 8;
            fn_0048d098(g_0049de12);
            g_0049dde8 += 8;
        }
    }
    k = n;
    while (k-- > 0) {
        fn_0048d098(g_0049b87e);
    }
}
