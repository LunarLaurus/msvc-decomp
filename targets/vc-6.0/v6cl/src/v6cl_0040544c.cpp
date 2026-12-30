// 0x0040544c MATCH flags=/O1 /MD size=42
#include <mbstring.h>

extern "C" unsigned char *fn_0040544c(unsigned char *p)
{
    while (*p && _ismbcspace(*p))
        p = _mbsinc(p);
    return p;
}
