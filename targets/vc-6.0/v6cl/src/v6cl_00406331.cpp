// 0x00406331 MATCH flags=/O1 /MD size=22
#include <io.h>

extern "C" int g_0040b024;

extern "C" void fn_00406331(void)
{
    if (g_0040b024)
        _dup2(1, 2);
}
