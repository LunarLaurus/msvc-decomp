// 0x0040474d MATCH flags=/O1 /MD size=185
#include <stdlib.h>

extern "C" int g_0040960c;
extern "C" char *g_00409638;
extern "C" char g_004084d8[], g_00409190[];
extern "C" char *fn_0040490d(char *, const char *);

extern "C" char *fn_0040474d(char *to, const char *source)
{
    char drive[4];
    char dir[256];
    char ext[256];
    char name[256];
    char *e;

    if (!g_0040960c)
        return g_004084d8;
    if (g_00409638) {
        _splitpath(g_00409638, drive, dir, name, ext);
        if (!name[0])
            fn_0040490d(name, source);
        e = ext[0] ? ext : g_00409190;
    } else {
        _splitpath(source, drive, dir, name, 0);
        e = g_00409190;
    }
    _makepath(to, drive, dir, name, e);
    return to;
}
