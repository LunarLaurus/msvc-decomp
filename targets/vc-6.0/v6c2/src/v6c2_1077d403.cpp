// 0x1077d403 MATCH flags=/O2 /Gr /Ow size=43
#include <string.h>
extern int g_107a0074;
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);

int fn_1077d403(int p1, int p2, int p3)
{
    return fwrite(p3, strlen((const char *)p3), 1, g_107a0074 + 0x40);
}
