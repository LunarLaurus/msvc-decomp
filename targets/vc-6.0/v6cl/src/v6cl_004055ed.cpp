// 0x004055ed MATCH flags=/O1 /MD size=309
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_00409a30[], g_004074e4[];

extern "C" unsigned char *fn_004055ed(unsigned char *to, unsigned char *source)
{
    unsigned char *from = source;
    unsigned char *p = to;
    int quote = 0;
    int slashes = 0;

    while (*from) {
        if (_ismbcspace(*from))
            quote = 1;
        if (_mbsncmp(from, g_00409a30, 1) == 0) {
            while (slashes-- >= 0) {
                _mbccpy(p, g_004074e4);
                p = _mbsinc(p);
            }
        }
        slashes = _mbsncmp(from, g_004074e4, 1) == 0 ? slashes + 1 : 0;
        _mbccpy(p, from);
        p = _mbsinc(p);
        from = _mbsinc(from);
    }
    if (quote) {
        memmove(to + 1, to, p - to);
        _mbccpy(to, g_00409a30);
        p = _mbsinc(p);
        while (slashes-- > 0) {
            _mbccpy(p, g_004074e4);
            p = _mbsinc(p);
        }
        _mbccpy(p, g_00409a30);
        p = _mbsinc(p);
    }
    *p = 0;
    return to;
}
