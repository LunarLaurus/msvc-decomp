// 0x004053fe MATCH flags=/O1 /MD size=78
#include <stdlib.h>

extern "C" char g_00407414[];

extern "C" char *fn_004053fe(char *to, const char *path)
{
    char drive[3];
    char dir[256];
    char name[256];

    _splitpath(path, drive, dir, name, 0);
    _makepath(to, drive, dir, name, g_00407414);
    return to;
}
