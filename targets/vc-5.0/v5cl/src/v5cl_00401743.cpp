// 0x00401743 OPEN flags=/O1 /MD size=938
// OPEN: byte 33 (address 0x00401764) differs.
#include <windows.h>
#include <stdlib.h>
#include <string.h>

struct Option { Option *next; int flags; char *passes; char *name; char *value; Option *owner; };
struct Item { Item *next; char *name; int index; short isDefault; short number; };
struct State { Option *a; Option *b; int unk8; Item *items; int unk10[3]; Item *item; };
struct Ext { int kind; int *passes; int unk8; };
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };

extern "C" State *g_00409020;
extern "C" Ext g_004070f4[];
extern "C" Pass g_004090a8[];
extern "C" Option *g_00409634;
extern "C" char *g_00409058[], *g_00409048[];
extern "C" char *g_004095b8;
extern "C" int g_00409014, g_004095c8, g_004095cc, g_004095d0, g_0040963c, g_00409650, g_0040965c, g_00409660, g_00409010, g_0040966c;
extern "C" char g_00406210[], g_00406208[], g_00406204[];
extern "C" void fn_004057b4(void);
extern "C" char **fn_00404cd1(char *, int);
extern "C" int fn_00402136(char **);
extern "C" char *fn_004023bb(char *);
extern "C" void fn_004022e9(char *, State *);
extern "C" void fn_00402b8a(void);
extern "C" int fn_0040214f(char **, int);
extern "C" void fn_00402db4(int);
extern "C" void fn_00401aed(char **, int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" void fn_00402933(void);
extern "C" void fn_00402849(State *);
extern "C" void fn_00402319(State *);
extern "C" void fn_004052a5(void);
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_00404a80(char *, const char *);
extern "C" void fn_004053ba(int, ...);
extern "C" void fn_00405361(int, ...);
extern "C" void fn_00405800(void);
extern "C" void fn_0040332c(State *);
extern "C" void fn_00404fda(int);

inline int Sum(int x, int y)
{
    return x + y + 2;
}

extern "C" void fn_00401743(int argc, char **argv)
{
    char *clEnv;
    char *appendNow;
    char **argvHead;
    char **afterArgs;
    int nPre;
    int argcAfterNow;
    Option *flag;
    int defaultKind;
    char *joinedList;
    Item *item;
    int *tool;

    __try {
        fn_004057b4();
        clEnv = getenv(g_00406210);
        appendNow = getenv(g_00406208);
        argvHead = fn_00404cd1(clEnv, 1);
        nPre = fn_00402136(argvHead);
        afterArgs = fn_00404cd1(appendNow, 1);
        argcAfterNow = fn_00402136(afterArgs);
        argv[0] = fn_004023bb(argv[0]);
        fn_004022e9(argv[0], g_00409020);
        if (argc == 1 && !nPre)
            fn_00402b8a();
        g_00409660 = 0;
        if (!fn_0040214f(afterArgs, argcAfterNow) && !fn_0040214f(argvHead, nPre))
            fn_0040214f(argv + 1, argc - 1);
        if (!g_00409660)
            fn_00402db4(0);
        fn_00401aed(g_00409058, fn_00402136(g_00409058));
        fn_00401aed(g_00409048, fn_00402136(g_00409048));
        for (flag = g_00409020->a; flag; flag = flag->next)
            flag->flags |= 1;
        for (flag = g_00409020->b; flag; flag = flag->next)
            flag->flags |= 1;
        g_00409014 = 0;
        if (nPre > 0)
            fn_00401aed(argvHead, nPre);
        if (argc > 1)
            fn_00401aed(argv + 1, argc - 1);
        if (argcAfterNow > 0)
            fn_00401aed(afterArgs, argcAfterNow);
        if (g_0040963c)
            fn_00405069(2, g_00406204);
        fn_00402933();
        fn_00402849(g_00409020);
        fn_00402319(g_00409020);
        if (g_0040965c)
            fn_004052a5();
        for (flag = g_00409634; flag; flag = flag->next) {
            if (flag->value) {
                joinedList = (char *)fn_00405495(Sum(strlen(flag->name), strlen(flag->value)));
                fn_00404a80(fn_00404a80(joinedList, flag->name), flag->value);
                fn_004053ba(4002, joinedList);
                fn_004054b2(joinedList);
            } else
                fn_004053ba(4002, flag->name);
        }
        if (!g_00409020->items)
            fn_00405361(2003);
        if (!g_004095b8)
            defaultKind = 8;
        else {
            switch ((unsigned char)*g_004095b8) {
            case 'C':
                defaultKind = 0;
                break;
            case 'O':
                defaultKind = 3;
                break;
            case 'P':
                defaultKind = 1;
                break;
            default:
                defaultKind = 3;
                break;
            }
        }
        for (item = g_00409020->items; item; item = item->next) {
            if (defaultKind != 8 && !item->isDefault) {
                item->index = defaultKind;
                item->isDefault = 1;
            } else if (item->index == 8) {
                if (g_004095d0)
                    item->index = 0;
                else {
                    item->index = 3;
                    fn_004053ba(4024, item->name);
                }
            }
            for (tool = g_004070f4[item->index].passes; *tool != 5; tool++)
                if (g_004090a8[*tool].flags & 1)
                    goto found;
            fn_004053ba(4027, item->name);
found:;
        }
        fn_00405800();
        fn_0040332c(g_00409020);
        g_00409020->item = 0;
        if (!g_004095cc)
            fn_004053ba(4021);
    } __except (!g_004095c8 && GetExceptionCode() == EXCEPTION_ACCESS_VIOLATION) {
        fn_00405361(2030, argv[0]);
    }
    fn_00404fda(g_00409650 ? 2 : 0);
}
