// 0x00403190 MATCH flags=/O1 /MD size=412
#include <stdio.h>
#include <string.h>

extern "C" int g_00409680, g_00409660, g_00409034, g_0040963c;
extern "C" char g_00406234[], g_004062d0[], g_004062cc[], g_004062c8[];
extern "C" void fn_00405361(int, ...);
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" char **fn_00404cd1(char *, int);
extern "C" int fn_00402136(char **);
extern "C" void fn_00401aed(char **, int);

extern "C" void fn_00403190(char *name)
{
    int size;
    FILE *file;
    char **args;
    unsigned int n;
     long at;
    char *line;

    size = 1024;
    if (++g_00409680 > 13)
        fn_00405361(2035, name);
    file = fopen(name, g_00406234);
    if (!file)
        fn_00405361(2022, name);
    line = (char *)fn_00405495(size);
    while (at = ftell(file), fgets(line, size, file)) {
        while ((n = strlen(line)) == size - 1 && line[n - 1] != '\n') {
            fseek(file, at, 0);
            size *= 2;
            if (size <= 0)
                fn_00405361(2034, name);
            fn_004054b2(line);
            line = (char *)fn_00405495(size);
            if (!fgets(line, size, file))
                fn_00405361(2034, name);
        }
        if (line[n - 1] == '\n')
            line[n - 1] = 0;
        if (!g_00409660) {
            fn_00405069(2, g_00409034 ? g_004062d0 : g_004062cc);
            fn_00405069(2, g_004062c8, line);
            g_00409034 = 0;
            g_0040963c = 1;
        }
        args = fn_00404cd1(line, 1);
        if (args) {
            fn_00401aed(args, fn_00402136(args));
            fn_004054b2(*args);
            fn_004054b2(args);
        }
    }
    if (!(file->_flag & _IOEOF))
        fn_00405361(2034, name);
    fclose(file);
    fn_004054b2(line);
    g_00409680--;
}
