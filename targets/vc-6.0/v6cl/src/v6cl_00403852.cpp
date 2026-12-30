// 0x00403852 MATCH flags=/O1 /MD size=211
#include <string.h>

struct State { int unk0; int unk4; char **unk8; };
struct Pass { char *path; int unk4[8]; };

extern "C" Pass g_0040b110[5];
extern "C" State *g_0040b020;
extern "C" char g_004073e8[], g_004074c4[], g_004074c0[];
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" char *fn_00402852(void);
extern "C" void fn_00403369(State *);
extern "C" void fn_00403925(char *);

extern "C" void fn_00403852(void)
{
    int widest = 0;
    int n;
    int i;
    char *path;
    char *p;
    int pad;

    fn_00405b55(2, fn_00405e43(310));
    for (i = 0; i < 5; i++) {
        if (!g_0040b110[i].path)
            path = fn_00402852();
        else {
            g_0040b020->unk8 = &g_0040b110[i].path;
            fn_00403369(g_0040b020);
            path = g_0040b110[i].path;
        }
        n = strlen(path);
        if (n > widest)
            widest = n;
    }
    for (i = 0; i < 5; i++) {
        p = g_0040b110[i].path ? g_0040b110[i].path : fn_00402852();
        fn_00405b55(2, g_004074c4, p);
        for (pad = strlen(p); pad < widest; pad++)
            fn_00405b55(2, g_004074c0);
        fn_00403925(p);
        fn_00405b55(2, g_004073e8);
    }
    fn_00405b55(2, g_004073e8);
}
