// 0x004030ce MATCH flags=/O1 /MD size=254
#include <mbstring.h>
#include <string.h>

struct Option { char flags; char uses; Option *next; int unk8; char *name; char *value; void *text; };
struct State { Option *a; Option *b; };

extern "C" State *g_0040b020;
extern "C" char g_0040744c[], g_0040748c[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" Option *fn_004014a5(const char *, const char *, const char *, char);
extern "C" void fn_004029a4(Option *);
extern "C" void fn_00402039(Option *);
extern "C" void fn_00401780(Option **, Option *);
extern "C" void fn_00405e70(int, ...);

extern "C" int fn_004030ce(char **argv, int *index)
{
    char *arg = argv[*index] + 2;
    char *p;
    char *name;
    Option *o;
    Option *made;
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
        name = (char *)fn_00405f91(n + 1);
        strncpy(name, arg, n);
        name[n] = 0;
        o = fn_004014a5(g_0040744c, name, 0, 0);
        fn_004029a4(o);
        fn_00402039(o);
        fn_00405fae(name);
        o = fn_004014a5(g_0040744c, arg, 0, 0);
        fn_00401780(&g_0040b020->b, o);
        made = fn_004014a5(g_0040744c, arg, g_0040748c, 4);
        fn_00401780(&g_0040b020->a, made);
        made->text = o;
        o->uses = 1;
        return 0;
    }
    fn_00405e70(2004, g_0040744c);
    return 0;
}
