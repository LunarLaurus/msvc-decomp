// 0x00454ac5 OPEN flags=/O2 /Oy /G5 /Oa /Gy size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
extern char *__fastcall fn_0041ff3c(void *a);
extern void __fastcall fn_0041f270(const char *s, unsigned int len);
extern void __fastcall fn_004466a6(const char *s, char *dst, int base);
extern void *(__cdecl *fn_0048d0b4)(void *, const void *, unsigned int);
extern void *g_00497d44;
extern void *g_00497d40;

void __fastcall OM_FormatLabelName(char *dst, const char *src) {
    unsigned int len;
    memset(dst, 0, 8);
    len = strlen(src);
    if ((int)len < 9) {
        fn_0048d0b4(dst, src, len);
    } else {
        void *saved;
        dst[0] = '/';
        fn_004466a6(fn_0041ff3c(g_00497d44) + 4, dst + 1, 10);
        saved = g_00497d40;
        g_00497d40 = g_00497d44;
        fn_0041f270(src, len + 1);
        g_00497d40 = saved;
    }
}
