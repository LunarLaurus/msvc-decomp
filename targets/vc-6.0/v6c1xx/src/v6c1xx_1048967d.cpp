// 0x1048967d MATCH flags=/O2 size=82
#include <string.h>
extern int g_104bc170;
extern int g_104bc184;
extern int g_104bcbf4;
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_1048967d(int p1)
{
    fwrite(p1, strlen((const char *)p1), 1, g_104bc170 + 0x40);
    fwrite((int)&g_104bcbf4, 1, 1, g_104bc170 + 0x40);
    return fflush(g_104bc170 + 0x40);
}
