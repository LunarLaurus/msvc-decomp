// 0x00481d54 MATCH flags=/O2 /Oy /G5 /Gy size=57
#include <string.h>
extern int g_0048fb60;
__declspec(dllimport) void __stdcall hp7_raise_exc(unsigned int code, unsigned int flags, unsigned int n, const unsigned int *args);
__declspec(dllimport) void *__stdcall hp7_get_val_cc(void);
__declspec(dllimport) char *__cdecl hp7_fullpath(char *absPath, const char *relPath, unsigned int maxLen);

unsigned int __fastcall Hp7CalcBufSize(unsigned int a, unsigned int b) {
    unsigned int b4 = b * 4u;
    unsigned int t = (g_0048fb60 ? 8u : 7u) + b + a * 4u;
    if (b > 0x1fffffffu) {
        return 0x1fffffffu;
    }
    if (b4 < t) {
        t = b4;
    }
    return t;
}
