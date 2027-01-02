// 0x0048bcaa MATCH flags=/O2 /Oy /G5 /Gy size=371
#include <string.h>
extern "C" char g_0049e254[];
__declspec(dllimport) void __stdcall hp7_raise_exc(unsigned int code, unsigned int flags, unsigned int n, const unsigned int *args);
__declspec(dllimport) void *__stdcall hp7_get_val_cc(void);
__declspec(dllimport) char *__cdecl fn_0048d0d0(char *absPath, const char *relPath, unsigned int maxLen);

void __fastcall Hp7MakeRelPath(const char *base, const char *target, char *out) {
    char bbuf[0x104];
    char tbuf[0x104];
    char *pb, *pt;
    fn_0048d0d0(bbuf, base, 0x104);
    fn_0048d0d0(tbuf, target, 0x104);
    pb = bbuf;
    pt = tbuf;
    while (*pb == *pt) {
        pb++;
        pt++;
    }
    while (*pb != '\\' && *pb != '/' && pb > bbuf) {
        pb--;
    }
    if (pb == bbuf) {
        strcpy(out, tbuf);
    } else {
        if (*pt != '\\') {
            while (*pt != '\\' && *pt != '/' && pt > tbuf) {
                pt--;
            }
        }
        {
            int levels = 0;
            while (*++pb != 0) {
                if (*pb == '\\' || *pb == '/') {
                    levels++;
                }
            }
            *out = 0;
            for (; levels > 0; levels--) {
                strcat(out, g_0049e254);
            }
            strcat(out, pt + 1);
        }
    }
}
