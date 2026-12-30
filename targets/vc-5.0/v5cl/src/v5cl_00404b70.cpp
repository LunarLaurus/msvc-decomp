// 0x00404b70 MATCH flags=/O1 /MD size=292
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_004084e8[], g_004084e4[];

extern "C" unsigned char *fn_00404b70(unsigned char *to, unsigned char *source)
{
    unsigned char *from = source;
    unsigned char *p = to;
    int quote = 0;
    int slashes = 0;

    while (*from) {
        if (_ismbcspace(*from))
            quote = 1;
        if (_mbsncmp(from, g_004084e8, 1) == 0) {
            while (slashes-- >= 0) {
                _mbccpy(p, g_004084e4);
                p = _mbsinc(p);
            }
        }
        slashes = _mbsncmp(from, g_004084e4, 1) == 0 ? slashes + 1 : 0;
        _mbccpy(p, from);
        p = _mbsinc(p);
        from = _mbsinc(from);
    }
    if (quote) {
        memmove(to + 1, to, p - to);
        _mbccpy(to, g_004084e8);
        p = _mbsinc(p);
        while (slashes-- > 0) {
            _mbccpy(p, g_004084e4);
            p = _mbsinc(p);
        }
        _mbccpy(p, g_004084e8);
        p = _mbsinc(p);
    }
    *p = 0;
    return to;
}
