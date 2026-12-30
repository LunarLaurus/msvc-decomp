// 0x10491d64 MATCH flags=/O2 size=88
#include <string.h>
extern int g_104c9164;
extern int g_104bc184;
extern int g_104d9d82;
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_10491d64(int p1)
{
    fwrite(p1, strlen((const char *)p1), 1, g_104c9164 + 0x40);
    fwrite((int)&g_104d9d82, 1, 1, g_104c9164 + 0x40);
    return fflush(g_104c9164 + 0x40);
}
