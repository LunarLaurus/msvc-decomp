// 0x00401aed MATCH flags=/O1 /MD size=250
#include <string.h>

struct Pattern { char *name; int unk4; };

extern "C" int g_00409630, g_00409678, g_0040967c;
extern "C" void fn_00403190(char *);
extern "C" int fn_00401000(char *);
extern "C" void fn_00401094(char *, int, int);
extern "C" Pattern *fn_00402006(char *);
extern "C" void fn_0040203f(Pattern *, char *);
extern "C" void fn_00401be7(char **, int *);
extern "C" void fn_004053ba(int, ...);

extern "C" void fn_00401aed(char **argv, int argc)
{
    int i = 0;
    int before;
    char *arg;
    Pattern *p;

    while (i < argc) {
        if (*argv[i] == '@') {
            fn_00403190(argv[i] + 1);
            i++;
            continue;
        }
        before = g_00409630;
        if (*argv[i] != '-' && *argv[i] != '/') {
            fn_00401094(argv[i], fn_00401000(argv[i]), 0);
            i++;
        } else {
            p = fn_00402006(argv[i] + 1);
            if (p && argv[i][strlen(p->name) + 1]) {
                arg = argv[i++];
                fn_0040203f(p, arg);
            } else
                fn_00401be7(argv, &i);
            if (g_00409630 && before == g_00409630)
                g_00409678 = 1;
        }
        if (g_00409678 && before != g_00409630 && !g_0040967c) {
            fn_004053ba(4026);
            g_0040967c = 1;
        }
    }
}
