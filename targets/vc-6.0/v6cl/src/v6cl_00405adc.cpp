// 0x00405adc MATCH flags=/O1 /MD size=121
#include <mbstring.h>

extern "C" unsigned char g_0040b1f0[];

extern "C" int fn_00405adc(unsigned int value, unsigned char *to, unsigned int base)
{
    int n = 0;
    unsigned char text[36];
    unsigned char *p;

    text[0] = 0;
    p = text + 1;
    do {
        _mbccpy(p, &g_0040b1f0[value % base]);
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
