// 0x004034e4 MATCH flags=/O1 /MD size=287
#include <io.h>
#include <stdlib.h>
#include <string.h>

extern "C" char g_00407450[];
extern "C" char *fn_00405fc1(const char *);
extern "C" int fn_00403603(const char *, char *, int);

extern "C" char *fn_004034e4(const char *dir, const char *name, int *where)
{
    char text[1024];
    char part[256];
    int n;

    _splitpath(name, 0, part, 0, 0);
    if (part[0] && strchr(g_00407450, (unsigned char)part[0])) {
        *where = _access(name, 4) == 0;
        return fn_00405fc1(name);
    }
    strcpy(text, dir);
    strcat(text, name);
    if (_access(text, 4) == 0) {
        *where = 2;
        return fn_00405fc1(text);
    }
    text[0] = '.';
    text[1] = '\\';
    text[2] = 0;
    strcat(text, name);
    if (_access(text, 4) == 0) {
        *where = 3;
        return fn_00405fc1(text);
    }
    n = fn_00403603(name, text, sizeof text);
    if (n) {
        *where = n + 3;
        return fn_00405fc1(text);
    }
    *where = 0;
    return fn_00405fc1(name);
}
