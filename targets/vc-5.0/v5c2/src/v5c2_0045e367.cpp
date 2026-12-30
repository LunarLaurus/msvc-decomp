// 0x0045e367 OPEN flags=/O2 /Gr /Ow size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
extern int g_00497d48;
extern int g_00497d4c;
extern int g_00497d50;
extern int g_0049d60c;
int fn_00486b3c(int, int);
extern "C" __declspec(dllimport) int __cdecl free(int);
extern "C" __declspec(dllimport) int __cdecl malloc(int);

void fn_0045e367(void)
{
    int v0;
    int v2;

    if (!(v2 = malloc((v0 = g_00497d50 + g_00497d50 + 2) * 4))) {
        fn_00486b3c((int)&g_0049d60c, 0xf99);
    }
    memcpy((void *)v2, (void *)g_00497d48, g_00497d4c * 4);
    free(g_00497d48);
    g_00497d50 = v0 - 1;
    g_00497d48 = v2;
}
