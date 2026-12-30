// 0x004057bb OPEN flags=/O1 /MD size=521
// OPEN: byte 14 (address 0x004057c9) differs.
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_004074e4[], g_00409a30[];
extern "C" unsigned char *fn_0040544c(unsigned char *);
extern "C" void *fn_00405f91(unsigned int);

extern "C" unsigned char **fn_004057bb(unsigned char *line, int escapes)
{
    int count = 0;
    int quoted = 0;
    int copy;
    int quotes;
    unsigned int slashes;
    unsigned int n;
    int i;
    unsigned char *p;
    unsigned char *to;
    unsigned char *next;
    unsigned char *buffer;
    unsigned char **args;

    if (!line)
        return 0;
    p = fn_0040544c(line);
    if (!*p)
        return 0;
    buffer = to = (unsigned char *)fn_00405f91(strlen((char *)p) + 1);
    while (*p) {
        for (;;) {
            quotes = 0;
            slashes = 0;
            copy = 1;
            while (_mbsncmp(p, g_004074e4, 1) == 0) {
                p = _mbsinc(p);
                slashes++;
            }
            if (_mbsncmp(p, g_00409a30, 1) == 0) {
                if (!(slashes & 1)) {
                    if (quoted && (next = _mbsinc(p), _mbsncmp(next, g_00409a30, 1)) == 0) {
                        p = _mbsinc(p);
                        if (!escapes)
                            quotes = 1;
                    } else
                        copy = escapes == 0;
                    quoted = quoted == 0;
                }
                if (escapes)
                    slashes /= 2;
            }
            while (slashes--) {
                _mbccpy(to, g_004074e4);
                to = _mbsinc(to);
            }
            while (quotes--) {
                _mbccpy(to, g_00409a30);
                to = _mbsinc(to);
            }
            if (!*p || (!quoted && _ismbcspace(*p)))
                break;
            if (copy) {
                _mbccpy(to, p);
                to = _mbsinc(to);
            }
            p = _mbsinc(p);
        }
        *to++ = 0;
        count++;
        p = fn_0040544c(p);
    }
    args = (unsigned char **)fn_00405f91(count * 4 + 4);
    p = buffer;
    i = 0;
    while (count--) {
        p = fn_0040544c(p);
        if (*p)
            args[i++] = p;
        p += strlen((char *)p) + 1;
    }
    args[i] = 0;
    return args;
}
