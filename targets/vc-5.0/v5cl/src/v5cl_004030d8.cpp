// 0x004030d8 MATCH flags=/O1 /MD size=184
#include <io.h>
#include <stdlib.h>
#include <string.h>
extern "C" char g_004062c0[];
extern "C" void fn_00405361(int, ...);
extern "C" int fn_004030d8(const char *name, char *to, int size)
{
    char *path = getenv(g_004062c0);
    char *p;
    char c;
    int n;

    if (path) {
        while (*path) {
            while (*path == ' ' || *path == ';')
                path++;
            if (!*path)
                break;
            for (p = to; *path && *path != ';'; path++)
                *p++ = *path;
            *p = 0;
            if (*to) {
                n = strlen(to);
                c = to[n - 1];
                if (c != '\\' && c != ':' && c != '/') {
                    to[n] = '\\';
                    to[n + 1] = 0;
                }
                strcat(to, name);
                n = strlen(to);
                if (n >= size)
                    fn_00405361(0);
                if (_access(to, 4) == 0)
                    return n;
            }
        }
    }
    *to = 0;
    return 0;
}
