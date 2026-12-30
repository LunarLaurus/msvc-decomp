// 0x004051ce MATCH flags=/O1 /MD size=185
#include <stdlib.h>

extern "C" int g_0040b680;
extern "C" char *g_0040b6b0;
extern "C" char g_00409a24[], g_0040b1ec[];
extern "C" char *fn_00405399(char *, const char *);

extern "C" char *fn_004051ce(char *to, const char *source)
{
    char drive[4];
    char dir[256];
    char ext[256];
    char name[256];
    char *e;

    if (!g_0040b680)
        return g_00409a24;
    if (g_0040b6b0) {
        _splitpath(g_0040b6b0, drive, dir, name, ext);
        if (!name[0])
            fn_00405399(name, source);
        e = ext[0] ? ext : g_0040b1ec;
    } else {
        _splitpath(source, drive, dir, name, 0);
        e = g_0040b1ec;
    }
    _makepath(to, drive, dir, name, e);
    return to;
}
