// 0x00402c2c MATCH flags=/O1 /MD size=222
#include <mbstring.h>
#include <string.h>

struct Option { Option *next; int flags; int unk8; char *name; char *value; void *text; };
struct State { Option *a; Option *b; };

extern "C" State *g_00409020;
extern "C" char g_00406260[], g_004062a0[];
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" void fn_0040250a(Option *);
extern "C" void fn_00401e35(Option *);
extern "C" void fn_00401664(Option **, Option *);
extern "C" void fn_00405361(int, ...);

extern "C" int fn_00402c2c(char **argv, int *index)
{
    char *arg = argv[*index] + 2;
    char *p;
    char *name;
    Option *o;
    int n;

    ++*index;
    if (!*arg)
        arg = argv[(*index)++];
    if (arg && *arg) {
        p = (char *)_mbschr((unsigned char *)arg, '#');
        if (p)
            *p = '=';
        p = (char *)_mbschr((unsigned char *)arg, '=');
        if (!p)
            n = strlen(arg);
        else
            n = p - arg;
        name = (char *)fn_00405495(n + 1);
        strncpy(name, arg, n);
        name[n] = 0;
        o = fn_00401392(g_00406260, name, 0, 0);
        fn_0040250a(o);
        fn_00401e35(o);
        fn_004054b2(name);
        fn_00401664(&g_00409020->a, fn_00401392(g_00406260, arg, g_004062a0, 4));
    } else
        fn_00405361(2004, g_00406260);
    return 0;
}
