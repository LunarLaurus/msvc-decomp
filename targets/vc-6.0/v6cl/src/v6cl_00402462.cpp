// 0x00402462 MATCH flags=/O1 /MD size=119
#include <mbstring.h>
#include <stdlib.h>

extern "C" int g_0040b010;
extern "C" char g_00407188[], g_00407418[];
extern "C" void *fn_004020a8(char **, int);
extern "C" void fn_004024d9(char *, void *);

extern "C" void fn_00402462(void)
{
    char *args[2];
    char *path;
    char *end;
    void *entry;

    args[0] = g_00407188;
    args[1] = 0;
    if (g_0040b010) {
        path = getenv(g_00407418);
        if (path) {
            entry = fn_004020a8(args, 0);
            while ((end = (char *)_mbschr((unsigned char *)path, ';')) != 0) {
                *end = 0;
                fn_004024d9(path, entry);
                path = end + 1;
                *end = ';';
            }
            fn_004024d9(path, entry);
        }
    }
}
