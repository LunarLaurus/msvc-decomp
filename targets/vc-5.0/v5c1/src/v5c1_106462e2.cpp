// 0x106462e2 MATCH flags=/O2 size=88
#include <string.h>
extern int g_1065d130;
extern int g_1065214c;
extern int g_10660f84;
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_106462e2(int p1)
{
    fwrite(p1, strlen((const char *)p1), 1, g_1065d130 + 0x40);
    fwrite((int)&g_10660f84, 1, 1, g_1065d130 + 0x40);
    return fflush(g_1065d130 + 0x40);
}
