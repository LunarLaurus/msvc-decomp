// 0x00405800 MATCH flags=/O1 /MD size=22
#include <io.h>

extern "C" int g_00409024;

extern "C" void fn_00405800(void)
{
    if (g_00409024)
        _dup2(1, 2);
}
