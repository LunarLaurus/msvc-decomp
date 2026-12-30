// 0x00404fee MATCH flags=/O1 /MD size=123
#include <mbstring.h>

extern "C" unsigned char g_00409198[];

extern "C" int fn_00404fee(unsigned int value, unsigned char *to, unsigned int base)
{
    int n = 0;
    unsigned char text[36];
    unsigned char *p;

    text[0] = 0;
    p = text + 1;
    do {
        _mbccpy(p, &g_00409198[value % base]);
        p = _mbsinc(p);
        value /= base;
    } while (value);
    do {
        p = _mbsdec(text, p);
        _mbccpy(to, p);
        to = _mbsinc(to);
    } while (*p && (n++, 1));
    return n;
}
