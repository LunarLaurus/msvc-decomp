// 0x00402f9f MATCH flags=/O1 /MD size=146
#include <mbstring.h>
#include <string.h>

extern "C" char g_00407450[], g_00407454[];
extern "C" char *fn_0040577e(char *, char *);
extern "C" char *fn_00405476(char *, const char *);

extern "C" char *fn_00402f9f(char *ext, char *to, char *name)
{
    char scratch[256];
    int angle = *ext == '<';
    char *p;
    char *dot;

    if (angle)
        ext++;
    p = fn_0040577e(to, g_00407450);
    if (p && !p[1]) {
        p = fn_00405476(to, name ? name : g_00407454);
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
