// 0x00402a6b MATCH flags=/O1 /MD size=160
#include <mbstring.h>

struct Option { int unk0[4]; unsigned char *value; };

extern "C" int g_0040b6a4;
extern "C" unsigned char g_00407450[], g_00407454[];
extern "C" void fn_00405e70(int, ...);

extern "C" void fn_00402a6b(Option *o)
{
    unsigned char *a;
    unsigned char *b;
    unsigned char *p;
    unsigned char *last;

    if (*o->value) {
        if (g_0040b6a4 >= 2) {
            a = _mbschr(o->value, ' ') + 1;
            b = _mbschr(a, ' ');
            *b++ = 0;
            last = b;
            p = _mbsinc(last);
            while (p && *p) {
                last = p;
                p = _mbsinc(last);
            }
            if (!_mbsstr(b, g_00407454) && !_mbschr(g_00407450, *last))
                fn_00405e70(2036, a, b);
        }
        *o->value = 0;
    }
}
