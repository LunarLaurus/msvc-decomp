// 0x0040159a MATCH flags=/O1 /MD size=215
#include <string.h>

extern "C" int g_0040b014;
extern "C" char *fn_00405476(char *, const char *);
extern "C" char *fn_0040549a(char *, const char *);
extern "C" char *fn_00401550(char *, char *, char *, char **);
extern "C" char *fn_00402f9f(char *, char *, char *);

extern "C" char *fn_0040159a(char *from, char *to, char *arg)
{
    char *second = 0;
    char *p = to;

    *to = 0;
    while (*from) {
        switch ((unsigned char)*from++) {
        case '*':
            *p = 0;
            if (g_0040b014)
                p = fn_00405476(to, arg);
            else
                p = fn_0040549a(to, arg);
            break;
        case '(':
            from--;
            *p = 0;
            from = fn_00401550(from, p, arg, &second);
            p = to + strlen(to);
            break;
        case '<':
            from = fn_00402f9f(from, to, second);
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
