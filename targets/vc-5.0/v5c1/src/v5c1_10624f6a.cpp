// 0x10624f6a MATCH flags=/O2 size=41
#include <string.h>
extern int g_1065d130;
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_10624f6a(int p1)
{
    return fwrite(p1, strlen((const char *)p1), 1, g_1065d130 + 0x40);
}
