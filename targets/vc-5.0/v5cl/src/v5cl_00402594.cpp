// 0x00402594 MATCH flags=/O1 /MD size=159
#include <mbstring.h>

struct Option { Option *next; int flags; int unk8; char *name; unsigned char *value; };

extern "C" int g_00409630;
extern "C" unsigned char g_00406264[], g_00406268[];
extern "C" void fn_00405361(int, ...);

inline unsigned char *Last(unsigned char *p)
{
    unsigned char *next;

    while ((next = _mbsinc(p)) != 0 && *next)
        p = next;
    return p;
}

extern "C" void fn_00402594(Option *o)
{
    unsigned char *a;
    unsigned char *b;
    unsigned char *last;

    if (*o->value) {
        if (g_00409630 >= 2) {
            a = _mbschr(o->value, ' ');
            a++;
            b = _mbschr(a, ' ');
            *b++ = 0;
            last = Last(b);
            if (!_mbsstr(b, g_00406268) && !_mbschr(g_00406264, *last))
                fn_00405361(2036, a, b);
        }
        *o->value = 0;
    }
}
