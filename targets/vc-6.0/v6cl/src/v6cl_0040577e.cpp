// 0x0040577e MATCH flags=/O1 /MD size=61
#include <mbstring.h>

extern "C" unsigned char *fn_0040577e(unsigned char *text, unsigned char *set)
{
    unsigned char *last = 0;
    unsigned char *p;

    while (*set) {
        p = _mbsrchr(text, *set);
        if (p && (!last || p > last))
            last = p;
        set = _mbsinc(set);
    }
    return last;
}
