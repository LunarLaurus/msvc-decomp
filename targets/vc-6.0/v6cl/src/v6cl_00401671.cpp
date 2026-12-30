// 0x00401671 MATCH flags=/O1 /MD size=271
#include <string.h>

struct Option { char flags; char uses; Option *next; int unk8; char *name; char *value; void *text; };

extern "C" char g_0040b228[];
extern "C" char *fn_0040544c(char *);
extern "C" char *fn_0040159a(char *, char *, char *);
extern "C" Option *fn_004014a5(const char *, const char *, const char *, int);
extern "C" void fn_00401780(Option **, Option *);

extern "C" Option *fn_00401671(char *p, Option *o)
{
    char name[32];
    char passes[20];
    Option *made = 0;
    char *q;
    char *value;
    int kind;

    passes[0] = 0;
    while (*p) {
        kind = 0;
        p = fn_0040544c(p);
        if (!*p)
            break;
        if (*p != '=' && *p != '#' && *p != '-' && *p != '~') {
            for (q = passes; *p != '=' && *p != '#' && *p != '-' && *p != '~'; )
                *q++ = *p++;
            *q = 0;
        }
        switch (*p) {
        case '#':
            kind = 8;
            break;
        case '-':
            kind = 1;
            break;
        case '~':
            kind = 16;
            break;
        }
        p = fn_0040159a(p + 1, name, o->name);
        switch (*p) {
        case '!':
            kind |= 4;
        case ':':
            p = fn_0040159a(p + 1, g_0040b228, o->value);
            value = strlen(g_0040b228) ? g_0040b228 : 0;
            break;
        default:
            value = 0;
            break;
        }
        if (*p == ',')
            p++;
        fn_00401780(&made, fn_004014a5(name, value, passes, kind));
    }
    return made;
}
