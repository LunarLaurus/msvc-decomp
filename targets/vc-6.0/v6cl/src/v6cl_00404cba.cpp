// 0x00404cba MATCH flags=/O1 /MD size=62
#include <stdlib.h>

extern "C" int g_0040b638;
extern "C" char g_004099f0[], g_004099e8[], g_004099d8[], g_004099cc[], g_004099b4[];

extern "C" void fn_00404cba(void)
{
    if (!g_0040b638) {
        _putenv(g_004099f0);
        _putenv(g_004099e8);
        _putenv(g_004099d8);
        _putenv(g_004099cc);
        _putenv(g_004099b4);
    }
}
