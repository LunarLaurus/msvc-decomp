// 0x104809f9 MATCH flags=/O2 size=41
#include <string.h>
extern int g_104c9164;
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_104809f9(int p1)
{
    return fwrite(p1, strlen((const char *)p1), 1, g_104c9164 + 0x40);
}
