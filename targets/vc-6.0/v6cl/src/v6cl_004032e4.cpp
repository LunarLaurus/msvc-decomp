// 0x004032e4 MATCH flags=/O1 /MD size=133
#include <stdlib.h>
#include <string.h>

extern "C" char *fn_00405fc1(const char *);

extern "C" char *fn_004032e4(const char *path)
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
    return fn_00405fc1(strcat(drive, dir));
}
