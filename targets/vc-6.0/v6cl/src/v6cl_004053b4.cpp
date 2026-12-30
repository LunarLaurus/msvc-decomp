// 0x004053b4 MATCH flags=/O1 /MD size=74
#include <stdlib.h>

extern "C" char g_00407414[];

extern "C" char *fn_004053b4(char *to, const char *path)
{
    char name[256];
    char ext[256];

    _splitpath(path, 0, 0, name, ext);
    _makepath(to, g_00407414, g_00407414, name, ext);
    return to;
}
