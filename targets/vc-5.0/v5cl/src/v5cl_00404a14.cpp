// 0x00404a14 MATCH flags=/O1 /MD size=108
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_004084e0[];

extern "C" unsigned char *fn_00404a14(unsigned char *to, unsigned char *from)
{
    to += strlen((char *)to);
    if (from) {
        while (*from) {
            _mbccpy(to, from);
            to = _mbsinc(to);
            if (_mbsncmp(from, g_004084e0, 1) == 0) {
                _mbccpy(to, from);
                to = _mbsinc(to);
            }
            from = _mbsinc(from);
        }
        *to = 0;
    }
    return to;
}
