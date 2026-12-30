// 0x00401205 MATCH flags=/O1 /MD size=397
#include <string.h>

struct Option;
struct Entry { char *pattern; char *unk4; int unk8; int unkc; Option *(*special)(char **, int *); };

extern "C" void fn_00405361(int, ...);
extern "C" void fn_00401118(char *, char *, char *);
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);

extern "C" Option *fn_00401205(Entry *entry, char **argv, int *index)
{
    char text[1024];
    char name[32];
    int optional;
    int flags;
    char *arg = argv[*index] + 1;
    char *n = name;
    char *p = entry->pattern;
    int split;
    int dash;

    if (*p == '^')
        p++;
    for (; *p && *p != ':' && *p != '!'; p++) {
        if (*p != *arg)
            fn_00405361(0);
        *n++ = *arg++;
    }
    *n = 0;
    if (!*p) {
        ++*index;
        return fn_00401392(name, 0, 0, 0);
    }
    switch ((unsigned char)*p++) {
    case '!':
        optional = 0;
        break;
    case ':':
        optional = 1;
        break;
    default:
        fn_00405361(0);
        break;
    }
    flags = 0;
    if (*p == '?') {
        flags = 2;
        p++;
        memmove(name + 1, name, 31);
        name[0] = *argv[*index];
    }
    switch ((unsigned char)*p++) {
    case '#':
        split = 0;
        dash = 1;
        break;
    case '$':
        split = 0;
        dash = 0;
        break;
    case '*':
        split = 1;
        dash = 0;
        break;
    case '+':
        split = 1;
        dash = 1;
        break;
    case '@':
        return entry->special(argv, index);
    }
    ++*index;
    if (split && !*arg)
        arg = argv[(*index)++];
    if (arg && *arg && (dash || (*arg != '-' && *arg != '/'))) {
        n = text;
        strcpy(n, arg);
    } else {
        if (!optional) {
            fn_00405361(2004, name);
            return 0;
        }
        n = 0;
    }
    if (n && *p)
        fn_00401118(name, n, p);
    return fn_00401392(name, n, 0, flags);
}
