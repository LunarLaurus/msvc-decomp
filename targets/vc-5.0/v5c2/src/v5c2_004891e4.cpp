// 0x004891e4 OPEN flags=/O2 /Oy /G5 /Gy size=183
// OPEN: ported from the VC6.0 match. DISTANCE order=26 size=9 slots=0 regs_local=7 regs_eval=0 bytes=98.
#include <string.h>
extern "C" char g_0049b87e[];
extern "C" char g_0049de12[];
extern int g_0049dde8;
__declspec(dllimport) void __stdcall hp7_raise_exc(unsigned int code, unsigned int flags, unsigned int n, const unsigned int *args);
__declspec(dllimport) void *__stdcall hp7_get_val_cc(void);
__declspec(dllimport) char *__cdecl hp7_fullpath(char *absPath, const char *relPath, unsigned int maxLen);
extern int __cdecl fn_0048d098(const char *fmt, ...);

void __fastcall Hp7EmitTabToCol(int target) {
    int rem, pad, diff, k;
    if (target <= g_0049dde8) {
        g_0049dde8 += fn_0048d098(g_0049b87e);
        return;
    }
    diff = target - g_0049dde8;
    rem = g_0049dde8 % 8;
    pad = 8 - rem;
    if (pad <= diff && pad != 0) {
        diff -= pad;
        fn_0048d098(g_0049de12);
        g_0049dde8 += pad;
    }
    while (diff >= 8) {
        diff -= 8;
        fn_0048d098(g_0049de12);
        g_0049dde8 += 8;
    }
    k = diff;
    while (k-- > 0) {
        g_0049dde8 += fn_0048d098(g_0049b87e);
    }
}
