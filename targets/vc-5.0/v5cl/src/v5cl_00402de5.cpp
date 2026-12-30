// 0x00402de5 MATCH flags=/O1 /MD size=134
#include <stdlib.h>
#include <string.h>

extern "C" char *fn_004054c5(const char *);

extern "C" char *fn_00402de5(const char *path)
{
    char ext[256];
    char name[256];
    char drive[260];
    char dir[256];
    int n;

    _splitpath(path, drive, dir, name, ext);
    n = strlen(dir);
    if (n > 0 && dir[n - 1] != '\\' && dir[n - 1] != ':' && dir[n - 1] != '/') {
        dir[n] = '\\';
        dir[n + 1] = 0;
    }
    return fn_004054c5(strcat(drive, dir));
}
