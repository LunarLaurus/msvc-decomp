// 0x0040222d MATCH flags=/O1 /MD size=255
#include <string.h>

struct Pattern { char *name; int unk4; };

extern "C" int g_0040b6a4, g_0040b6f8, g_0040b6fc;
extern "C" void fn_004036ad(char *);
extern "C" int fn_00401000(char *);
extern "C" void fn_00401097(char *, int, int);
extern "C" Pattern *fn_0040232c(char *);
extern "C" void fn_00402365(Pattern *, char *);
extern "C" void fn_00401cb7(char **, int *, int);
extern "C" void fn_00405ec2(int, ...);

extern "C" void fn_0040222d(char **argv, int argc)
{
    int i = 0;
    int before;
    char *arg;
    Pattern *p;

    while (i < argc) {
        if (*argv[i] == '@') {
            fn_004036ad(argv[i] + 1);
            i++;
            continue;
        }
        before = g_0040b6a4;
        if (*argv[i] != '-' && *argv[i] != '/') {
            fn_00401097(argv[i], fn_00401000(argv[i]), 0);
            i++;
        } else {
            p = fn_0040232c(argv[i] + 1);
            if (p && argv[i][strlen(p->name) + 1]) {
                arg = argv[i++];
                fn_00402365(p, arg);
            } else
                fn_00401cb7(argv, &i, 1);
            if (g_0040b6a4 && before == g_0040b6a4)
                g_0040b6f8 = 1;
        }
        if (g_0040b6f8 && before != g_0040b6a4 && !g_0040b6fc) {
            fn_00405ec2(4026);
            g_0040b6fc = 1;
        }
    }
}
