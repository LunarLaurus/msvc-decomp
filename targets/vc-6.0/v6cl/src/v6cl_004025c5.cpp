// 0x004025c5 MATCH flags=/O1 /MD size=459
#include <mbstring.h>
#include <stdio.h>
#include <string.h>

extern "C" char g_00407430[], g_0040742c[], g_00407424[];

#define U(p) ((unsigned char *)(p))

extern "C" int fn_004025c5(char **argv, int argc, char *name, int *value)
{
    int found = 0;
    int length = strlen(name);
    int on = 0;
    int i;
    char *p;
    char line[1024];
    FILE *file;

    for (i = 0; i < argc; i++) {
        if ((*argv[i] == '-' || *argv[i] == '/') && strncmp(argv[i] + 1, name, length) == 0) {
            p = argv[i] + length;
            if (!p[1])
                on = found = 1;
            else if (p[1] == '-' && !p[2]) {
                on = 0;
                found = 1;
            }
        } else if (*argv[i] == '@') {
            file = fopen(argv[i] + 1, g_00407430);
            if (file) {
                if (fgets(line, sizeof line - 1, file)) {
                    p = line + 1;
                    while ((p = strstr(p, name)) != 0) {
                        if ((p[-1] == '-' || p[-1] == '/')
                            && (p == line + 1 || _mbschr(U(g_0040742c), (unsigned char)p[-2]))) {
                            if (!p[length] || _mbschr(U(g_00407424), (unsigned char)p[length]))
                                on = found = 1;
                            else if (p[length] == '-'
                                     && (!p[length + 1] || _mbschr(U(g_00407424), (unsigned char)p[length + 1]))) {
                                on = 0;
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
    if (found)
        *value = on;
    return found;
}
