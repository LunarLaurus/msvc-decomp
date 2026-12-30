// 0x004027b0 MATCH flags=/O1 /MD size=162
#include <io.h>
#include <stdlib.h>
#include <string.h>

struct Info { int unk0[8]; char *temp; };

extern "C" int g_0040b01c;
extern "C" char g_0040743c[], g_00407434[];
extern "C" char *fn_00405527(const char *, const char *);
extern "C" char *fn_00405fc1(const char *);

extern "C" void fn_004027b0(Info *info)
{
    char dir[1024];
    char *p;
    int n;

    if (!info->temp) {
        p = getenv(g_0040743c);
        if (p) {
            strcpy(dir, p);
            n = strlen(dir);
            if (dir[n - 1] != '\\' && dir[n - 1] != ':' && dir[n - 1] != '/') {
                dir[n] = '\\';
                dir[n + 1] = 0;
            }
            info->temp = fn_00405527(dir, g_00407434);
        } else
            info->temp = fn_00405fc1(g_00407434);
        info->temp = _mktemp(info->temp);
    } else
        g_0040b01c = 0;
}
