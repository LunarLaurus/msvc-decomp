// 0x004049c6 MATCH flags=/O1 /MD size=42
#include <mbstring.h>

extern "C" unsigned char *fn_004049c6(unsigned char *p)
{
    while (*p && _ismbcspace(*p))
        p = _mbsinc(p);
    return p;
}
