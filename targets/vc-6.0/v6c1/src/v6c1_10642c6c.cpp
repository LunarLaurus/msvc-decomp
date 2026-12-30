// 0x10642c6c MATCH flags=/O2 size=82
#include <string.h>
extern int g_10652140;
extern int g_1065214c;
extern int g_10652528;
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_10642c6c(int p1)
{
    fwrite(p1, strlen((const char *)p1), 1, g_10652140 + 0x40);
    fwrite((int)&g_10652528, 1, 1, g_10652140 + 0x40);
    return fflush(g_10652140 + 0x40);
}
