// 0x1061c389 MATCH flags=/O2 size=41
#include <string.h>
extern int g_10652140;
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_1061c389(int p1)
{
    return fwrite(p1, strlen((const char *)p1), 1, g_10652140 + 0x40);
}
