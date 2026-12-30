// 0x00404975 MATCH flags=/O1 /MD size=81
#include <stdlib.h>

extern "C" char g_00406224[];

extern "C" char *fn_00404975(char *to, const char *path)
{
    char drive[3];
    char dir[256];
    char name[256];

    _splitpath(path, drive, dir, name, 0);
    _makepath(to, drive, dir, name, g_00406224);
    return to;
}
