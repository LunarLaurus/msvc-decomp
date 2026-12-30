// 0x00402fd1 MATCH flags=/O1 /MD size=263
#include <io.h>
#include <stdlib.h>
#include <string.h>
extern "C" char g_00406264[];
extern "C" char *fn_004054c5(const char *);
extern "C" int fn_004030d8(const char *, char *, int);
extern "C" char *fn_00402fd1(const char *dir, const char *name, int *found)
{
    char text[1024];
    char part[256];

    *found = 1;
    _splitpath(name, 0, part, 0, 0);
    if (part[0] && strchr(g_00406264, (unsigned char)part[0])) {
        if (_access(name, 4))
            *found = 0;
        return fn_004054c5(name);
    }
    strcpy(text, dir);
    strcat(text, name);
    if (_access(text, 4) == 0)
        return fn_004054c5(text);
    text[0] = '.';
    text[1] = '\\';
    text[2] = 0;
    strcat(text, name);
    if (_access(text, 4) == 0)
        return fn_004054c5(text);
    if (fn_004030d8(name, text, sizeof text))
        return fn_004054c5(text);
    *found = 0;
    return fn_004054c5(name);
}
