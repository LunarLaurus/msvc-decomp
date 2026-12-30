// 0x004036ad MATCH flags=/O1 /MD size=421
#include <stdio.h>
#include <string.h>

extern "C" int g_0040b700, g_0040b6dc, g_0040b04c, g_0040b6b4;
extern "C" char g_00407430[], g_004074bc[], g_004074b8[], g_004074b4[];
extern "C" void fn_00405e70(int, ...);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" char **fn_004057bb(char *, int);
extern "C" int fn_004025ad(char **);
extern "C" void fn_0040222d(char **, int);

extern "C" void fn_004036ad(char *name)
{
    int size = 1024;
    FILE *file;
    char *line;
    char *p;
    char **args;
    long at;
    unsigned int n;

    if (++g_0040b700 > 13)
        fn_00405e70(2035, name);
    file = fopen(name, g_00407430);
    if (!file)
        fn_00405e70(2022, name);
    line = (char *)fn_00405f91(size);
    at = ftell(file);
    p = fgets(line, size, file);
    while (p) {
        while ((n = strlen(line)) == size - 1 && line[n - 1] != '\n') {
            fseek(file, at, 0);
            size *= 2;
            if (size <= 0)
                fn_00405e70(2034, name);
            fn_00405fae(line);
            line = (char *)fn_00405f91(size);
            if (!fgets(line, size, file))
                fn_00405e70(2034, name);
        }
        if (line[n - 1] == '\n')
            line[n - 1] = 0;
        if (!g_0040b6dc) {
            fn_00405b55(2, g_0040b04c ? g_004074bc : g_004074b8);
            fn_00405b55(2, g_004074b4, line);
            g_0040b04c = 0;
            g_0040b6b4 = 1;
        }
        args = fn_004057bb(line, 1);
        if (args) {
            fn_0040222d(args, fn_004025ad(args));
            fn_00405fae(*args);
            fn_00405fae(args);
        }
        at = ftell(file);
        p = fgets(line, size, file);
    }
    if (!(file->_flag & _IOEOF))
        fn_00405e70(2034, name);
    fclose(file);
    fn_00405fae(line);
    g_0040b700--;
}
