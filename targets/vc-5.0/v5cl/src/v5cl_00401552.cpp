// 0x00401552 MATCH flags=/O1 /MD size=274
#include <string.h>

struct Option { Option *next; int flags; int unk8; char *name; char *value; void *text; };

extern "C" char g_004091b8[];
extern "C" char *fn_004049c6(char *);
extern "C" char *fn_0040148d(char *, char *, char *);
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" void fn_00401664(Option **, Option *);

extern "C" Option *fn_00401552(char *p, Option *o)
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
        p = fn_004049c6(p);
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
            kind = 32;
            break;
        }
        p = fn_0040148d(p + 1, name, o->name);
        switch (*p) {
        case '!':
            kind |= 4;
        case ':':
            p = fn_0040148d(p + 1, g_004091b8, o->value);
            value = strlen(g_004091b8) ? g_004091b8 : 0;
            break;
        default:
            value = 0;
            break;
        }
        if (*p == ',')
            p++;
        fn_00401664(&made, fn_00401392(name, value, passes, kind));
    }
    return made;
}
