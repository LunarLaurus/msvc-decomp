// 0x10753c43 OPEN flags=/O2 /Gr /Ow size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
extern int g_107998f0;
extern int g_107998f4;
extern int g_107998f8;
extern int g_107a90e0;
int fn_1076a8ea(int, int);
extern "C" __declspec(dllimport) int __cdecl free(int);
extern "C" __declspec(dllimport) int __cdecl malloc(int);

void fn_10753c43(void)
{
    int v1;
    int v2;

    v2 = malloc((v1 = g_107998f8 + g_107998f8 + 2) * 4);
    if (!v2) {
        goto L10781c8d;
    }
    for (;;) {
        memcpy((void *)v2, (void *)g_107998f0, g_107998f4 * 4);
        free(g_107998f0);
        g_107998f8 = v1 - 1;
        g_107998f0 = v2;
        return;
L10781c8d:
        fn_1076a8ea((int)&g_107a90e0, 0x10e3);
    }
}
