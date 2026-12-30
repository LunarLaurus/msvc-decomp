// 0x0040549a MATCH flags=/O1 /MD size=105
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_00409a2c[];

extern "C" unsigned char *fn_0040549a(unsigned char *to, unsigned char *from)
{
    to += strlen((char *)to);
    if (from) {
        while (*from) {
            _mbccpy(to, from);
            to = _mbsinc(to);
            if (_mbsncmp(from, g_00409a2c, 1) == 0) {
                _mbccpy(to, from);
                to = _mbsinc(to);
            }
            from = _mbsinc(from);
        }
        *to = 0;
    }
    return to;
}
