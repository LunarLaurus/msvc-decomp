// 0x00405563 MATCH flags=/O1 /MD size=138
#include <mbstring.h>

extern "C" unsigned char g_00409a30[], g_004074e4[];

extern "C" int fn_00405563(unsigned char *s)
{
    int quote = 0;
    int slashes = 0;
    int length = 0;

    while (*s) {
        if (_ismbcspace(*s))
            quote = 1;
        if (_mbsncmp(s, g_00409a30, 1) == 0)
            length += slashes + 1;
        slashes = _mbsncmp(s, g_004074e4, 1) == 0 ? slashes + 1 : 0;
        length += _mbclen(s);
        s = _mbsinc(s);
    }
    if (quote)
        length += slashes + 2;
    return length;
}
