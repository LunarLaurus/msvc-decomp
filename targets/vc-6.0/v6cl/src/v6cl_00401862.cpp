// 0x00401862 MATCH flags=/O1 /MD size=1109
#include <windows.h>
#include <stdlib.h>
#include <string.h>

struct Option { unsigned char flags; char uses; Option *next; char *passes; char *name; char *value; Option *owner; };
struct Item { Item *next; char *name; char *text; int index; short isDefault; short number; };
struct State { Option *a; Option *b; int unk8; Item *items; int unk10[3]; Item *item; };
struct Ext { int kind; int *passes; int unk8; };
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };

extern "C" State *g_0040b020;
extern "C" Ext g_0040846c[];
extern "C" Pass g_0040b110[];
extern "C" Option *g_0040b6ac;
extern "C" char *g_0040b060[], *g_0040b038[];
extern "C" int g_0040b0b8[];
extern "C" char *g_0040b628;
extern "C" int g_0040b014, g_0040b62c, g_0040b63c, g_0040b644, g_0040b648, g_0040b6a8, g_0040b6b4, g_0040b6c8, g_0040b6d0, g_0040b6d8, g_0040b6dc, g_0040b6e4, g_0040b6ec;
extern "C" char g_00407404[], g_004073fc[], g_004073f4[], g_004073ec[], g_004073e8[];
extern "C" void fn_004062e8(void);
extern "C" char **fn_004057bb(char *, int);
extern "C" int fn_004025ad(char **);
extern "C" char *fn_00402852(void);
extern "C" void fn_00402790(char *, State *);
extern "C" void fn_00403031(void);
extern "C" int fn_004025c5(char **, int, char *, int *);
extern "C" void fn_00403276(int);
extern "C" void fn_0040222d(char **, int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" void fn_00402df1(void);
extern "C" void fn_00402d06(State *);
extern "C" int fn_00401cb7(char **, int *, int);
extern "C" void fn_00403852(void);
extern "C" void fn_00402462(void);
extern "C" void fn_004027b0(State *);
extern "C" void fn_00405da1(void);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" void fn_00405ec2(int, ...);
extern "C" void fn_00405e70(int, ...);
extern "C" void fn_00406331(void);
extern "C" void fn_00403a2d(State *);
extern "C" void fn_00405aca(int);

extern "C" void fn_00401862(int argc, char **argv)
{
    char *clEnv;
    char *appendNow;
    char **argvHead;
    char **afterArgs;
    int nPre;
    int argcAfterNow;
    Option *flag;
    int index;
    int old;
    int start;
    int defaultKind;
    char *joinedList;
    Item *item;
    int *tool;

    __try {
        fn_004062e8();
        clEnv = getenv(g_00407404);
        appendNow = getenv(g_004073fc);
        argvHead = fn_004057bb(clEnv, 1);
        nPre = fn_004025ad(argvHead);
        afterArgs = fn_004057bb(appendNow, 1);
        argcAfterNow = fn_004025ad(afterArgs);
        argv[0] = fn_00402852();
        fn_00402790(argv[0], g_0040b020);
        if (argc == 1 && !nPre)
            fn_00403031();
        if (!fn_004025c5(afterArgs, argcAfterNow, g_004073f4, &g_0040b6dc)
            && !fn_004025c5(argv + 1, argc - 1, g_004073f4, &g_0040b6dc))
            fn_004025c5(argvHead, nPre, g_004073f4, &g_0040b6dc);
        if (!g_0040b6dc)
            fn_00403276(0);
        if (!fn_004025c5(afterArgs, argcAfterNow, g_004073ec, &g_0040b6a8)
            && !fn_004025c5(argv + 1, argc - 1, g_004073ec, &g_0040b6a8))
            fn_004025c5(argvHead, nPre, g_004073ec, &g_0040b6a8);
        fn_0040222d(g_0040b060, fn_004025ad(g_0040b060));
        for (flag = g_0040b020->a; flag; flag = flag->next)
            flag->flags |= 1;
        for (index = 0, flag = g_0040b020->b; flag; index++, flag = flag->next) {
            flag->flags |= 1;
            if (g_0040b0b8[index])
                flag->flags |= 32;
        }
        g_0040b014 = 0;
        if (nPre > 0)
            fn_0040222d(argvHead, nPre);
        if (argc > 1)
            fn_0040222d(argv + 1, argc - 1);
        if (argcAfterNow > 0)
            fn_0040222d(afterArgs, argcAfterNow);
        if (g_0040b6b4)
            fn_00405b55(2, g_004073e8);
        fn_00402df1();
        fn_00402d06(g_0040b020);
        if (g_0040b63c)
            g_0040b6ec = 0;
        if (g_0040b6e4 && g_0040b62c) {
            old = g_0040b6a8;
            start = 0;
            g_0040b6a8 = 1;
            fn_00401cb7(g_0040b038, &start, 0);
            g_0040b6a8 = old;
            g_0040b62c = 0;
        }
        if (g_0040b6d0)
            fn_00403852();
        fn_00402462();
        fn_004027b0(g_0040b020);
        if (g_0040b6d8)
            fn_00405da1();
        for (flag = g_0040b6ac; flag; flag = flag->next) {
            if (flag->value) {
                joinedList = (char *)fn_00405f91(strlen(flag->value) + strlen(flag->name) + 2);
                fn_00405503(fn_00405503(joinedList, flag->name), flag->value);
                fn_00405ec2(4002, joinedList);
                fn_00405fae(joinedList);
            } else
                fn_00405ec2(4002, flag->name);
        }
        if (!g_0040b020->items)
            fn_00405e70(2003);
        if (!g_0040b628)
            defaultKind = 8;
        else {
            switch ((unsigned char)*g_0040b628) {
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
        for (item = g_0040b020->items; item; item = item->next) {
            if (defaultKind != 8 && !item->isDefault) {
                item->index = defaultKind;
                item->isDefault = 1;
            } else if (item->index == 8) {
                if (g_0040b648)
                    item->index = 0;
                else {
                    item->index = 3;
                    fn_00405ec2(4024, item->name);
                }
            }
            for (tool = g_0040846c[item->index].passes; *tool != 5; tool++)
                if (g_0040b110[*tool].flags & 1)
                    goto found;
            fn_00405ec2(4027, item->name);
found:;
        }
        fn_00406331();
        fn_00403a2d(g_0040b020);
        g_0040b020->item = 0;
        if (!g_0040b644)
            fn_00405ec2(4021);
    } __except (!g_0040b63c && GetExceptionCode() == EXCEPTION_ACCESS_VIOLATION) {
        fn_00405e70(2030, argv[0]);
    }
    fn_00405aca(g_0040b6c8 ? 2 : 0);
}
