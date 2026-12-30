// 0x00404cd1 OPEN flags=/O1 /MD size=512
// OPEN: byte 16 (address 0x00404ce1) differs.
#include <mbstring.h>
#include <string.h>

extern "C" unsigned char g_004084e4[], g_004084e8[];
extern "C" unsigned char *fn_004049c6(unsigned char *);
extern "C" void *fn_00405495(unsigned int);

extern "C" unsigned char **fn_00404cd1(unsigned char *line, int escapes)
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
    p = fn_004049c6(line);
    if (!*p)
        return 0;
    buffer = to = (unsigned char *)fn_00405495(strlen((char *)p) + 1);
    while (*p) {
        for (;;) {
quotes = 0;
            slashes = 0;
            copy = 1;
            while (_mbsncmp(p, g_004084e4, 1) == 0) {
                p = _mbsinc(p);
                slashes++;
            }
            if (_mbsncmp(p, g_004084e8, 1) == 0) {
                if (!(slashes & 1)) {
                    if (quoted && (next = _mbsinc(p), _mbsncmp(next, g_004084e8, 1)) == 0) {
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
                _mbccpy(to, g_004084e4);
                to = _mbsinc(to);
            }
while (quotes--) {
                _mbccpy(to, g_004084e8);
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
        p = fn_004049c6(p);
    }
    args = (unsigned char **)fn_00405495(count * 4 + 4);
    p = buffer;
    i = 0;
    while (count--) {
        p = fn_004049c6(p);
        if (*p)
            args[i++] = p;
        p += strlen((char *)p) + 1;
    }
    args[i] = 0;
    return args;
}
