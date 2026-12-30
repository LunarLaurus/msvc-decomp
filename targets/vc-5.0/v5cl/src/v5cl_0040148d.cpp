// 0x0040148d MATCH flags=/O1 /MD size=197
#include <string.h>

extern "C" int g_00409014;
extern "C" char *fn_004049f0(char *, const char *);
extern "C" char *fn_00404a14(char *, const char *);
extern "C" char *fn_00401440(char *, char *, char *, char **);
extern "C" char *fn_00402af4(char *, char *, char *);

extern "C" char *fn_0040148d(char *from, char *to, char *arg)
{
    char *second = 0;
    char *p = to;

    *to = 0;
    while (*from) {
        switch ((unsigned char)*from++) {
        case '*':
            *p = 0;
            if (g_00409014)
                p = fn_004049f0(to, arg);
            else
                p = fn_00404a14(to, arg);
            break;
        case '(':
            from--;
            *p = 0;
            from = fn_00401440(from, p, arg, &second);
            p = to + strlen(to);
            break;
        case '<':
            from = fn_00402af4(from, to, second);
            p = to + strlen(to);
            break;
        case '@':
            break;
        case '\\':
            *p++ = *from++;
            break;
        case ':':
        case '!':
        case ')':
        case ',':
        case '|':
            from--;
            goto done;
        default:
            *p++ = from[-1];
            break;
        }
    }
done:
    *p = 0;
    return from;
}
