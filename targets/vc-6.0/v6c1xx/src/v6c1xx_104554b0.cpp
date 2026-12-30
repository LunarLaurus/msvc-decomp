// 0x104554b0 MATCH flags=/O2 size=41
#include <string.h>
extern int g_104bc170;
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_104554b0(int p1)
{
    return fwrite(p1, strlen((const char *)p1), 1, g_104bc170 + 0x40);
}
