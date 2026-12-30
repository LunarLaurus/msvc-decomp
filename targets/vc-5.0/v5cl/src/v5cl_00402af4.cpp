// 0x00402af4 MATCH flags=/O1 /MD size=150
#include <mbstring.h>
#include <string.h>

extern "C" char g_00406264[], g_00406268[];
extern "C" char *fn_00404c94(char *, char *);
extern "C" char *fn_004049f0(char *, const char *);

extern "C" char *fn_00402af4(char *ext, char *to, char *name)
{
    char scratch[256];
    int angle = *ext == '<';
    char *p;
    char *dot;

    if (angle)
        ext++;
    p = fn_00404c94(to, g_00406264);
    if (p && !p[1]) {
        p = fn_004049f0(to, name ? name : g_00406268);
    } else {
        if (!p)
            p = to;
        dot = (char *)_mbsrchr((unsigned char *)p, '.');
        if (dot) {
            p = angle ? dot : scratch;
        } else
            p = to + strlen(to);
    }
    *p++ = '.';
    while (*ext && *ext != ',')
        *p++ = *ext++;
    *p = 0;
    return ext;
}
