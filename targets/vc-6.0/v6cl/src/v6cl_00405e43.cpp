// 0x00405e43 MATCH flags=/O1 /MD size=45
#include <windows.h>

extern "C" char g_0040b714[256];

extern "C" char *fn_00405e43(unsigned int id)
{
    if (!LoadStringA(GetModuleHandleA(0), id, g_0040b714, 256))
        g_0040b714[0] = 0;
    return g_0040b714;
}
