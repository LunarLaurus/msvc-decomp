// 0x00404928 MATCH flags=/O1 /MD size=77
#include <stdlib.h>

extern "C" char g_00406224[];

extern "C" char *fn_00404928(char *to, const char *path)
{
    char name[256];
    char ext[256];

    _splitpath(path, 0, 0, name, ext);
    _makepath(to, g_00406224, g_00406224, name, ext);
    return to;
}
