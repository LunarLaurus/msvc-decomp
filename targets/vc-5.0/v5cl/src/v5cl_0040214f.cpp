// 0x0040214f MATCH flags=/O1 /MD size=410
#include <mbstring.h>
#include <stdio.h>
#include <string.h>

extern "C" char g_00406234[], g_00406230[], g_00406228[];

#define U(p) ((unsigned char *)(p))

extern "C" char g_00406238[];
extern "C" int g_00409660;

extern "C" int fn_0040214f(char **argv, int argc)
{
    int found = 0;
    int i;
    char *p;
    char line[1024];
    FILE *file;

    for (i = 0; i < argc; i++) {
        if ((*argv[i] == '-' || *argv[i] == '/') && strncmp(argv[i] + 1, g_00406238, 6) == 0) {
            if (!argv[i][7])
                g_00409660 = found = 1;
            else if (argv[i][7] == '-' && !argv[i][8]) {
                g_00409660 = 0;
                found = 1;
            }
        } else if (*argv[i] == '@') {
            file = fopen(argv[i] + 1, g_00406234);
            if (file) {
                if (fgets(line, sizeof line - 1, file)) {
                    p = line + 1;
                    while ((p = strstr(p, g_00406238)) != 0) {
                        if ((p[-1] == '-' || p[-1] == '/')
                            && (p == line + 1 || _mbschr(U(g_00406230), (unsigned char)p[-2]))) {
                            if (!p[6] || _mbschr(U(g_00406228), (unsigned char)p[6]))
                                g_00409660 = found = 1;
                            else if (p[6] == '-' && (!p[7] || _mbschr(U(g_00406228), (unsigned char)p[7]))) {
                                g_00409660 = 0;
                                found = 1;
                            }
                        }
                        p++;
                    }
                }
                fclose(file);
            }
        }
    }
    return found;
}
