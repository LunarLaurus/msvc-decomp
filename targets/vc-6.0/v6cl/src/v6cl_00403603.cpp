// 0x00403603 MATCH flags=/O1 /MD size=170
#include <io.h>
#include <stdlib.h>
#include <string.h>

extern "C" char g_004074ac[];

extern "C" int fn_00403603(const char *name, char *to, int size)
{
    int count = 0;
    int length = strlen(name);
    char *path = getenv(g_004074ac);
    char *p;
    char c;
    int n;

    if (path) {
        while (*path) {
            while ((c = *path) == ' ' || c == ';')
                path++;
            if (!c)
                break;
            count++;
            n = 0;
            p = to;
            while (c && c != ';') {
                if (++n < size)
                    *p++ = c;
                c = *++path;
            }
            if (n && n < size) {
                if (p[-1] != '\\' && p[-1] != ':' && p[-1] != '/') {
                    n++;
                    *p++ = '\\';
                }
                if (n + length < size) {
                    strcpy(p, name);
                    if (_access(to, 4) == 0)
                        return count;
                }
            }
        }
    }
    *to = 0;
    return 0;
}
