// 0x00405334 MATCH flags=/O1 /MD size=45
#include <windows.h>

extern "C" char g_00409698[256];

extern "C" char *fn_00405334(unsigned int id)
{
    if (!LoadStringA(GetModuleHandleA(0), id, g_00409698, 256))
        g_00409698[0] = 0;
    return g_00409698;
}
