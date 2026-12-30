// 0x00401000 MATCH flags=/O1 /MD size=99
#include <stdlib.h>
#include <string.h>

struct Ext { char *name; int kind; int unk8; };

extern "C" Ext g_004070f0[];

extern "C" int fn_00401000(const char *path)
{
    char ext[256];
    int i;

    _splitpath(path, 0, 0, 0, ext);
    if (ext[0])
        for (i = 0; g_004070f0[i].kind != 2; i++)
            if (!_stricmp(ext + 1, g_004070f0[i].name))
                return i;
    return 8;
}
