// 0x00404ae4 MATCH flags=/O1 /MD size=140
#include <mbstring.h>

extern "C" unsigned char g_004084e8[], g_004084e4[];

extern "C" int fn_00404ae4(unsigned char *s)
{
    int quote = 0;
    int slashes = 0;
    int length = 0;

    while (*s) {
        if (_ismbcspace(*s))
            quote = 1;
        if (_mbsncmp(s, g_004084e8, 1) == 0)
            length += slashes + 1;
        slashes = _mbsncmp(s, g_004084e4, 1) == 0 ? slashes + 1 : 0;
        length += _mbclen(s);
        s = _mbsinc(s);
    }
    if (quote)
        length += slashes + 2;
    return length;
}
