// 0x00402319 MATCH flags=/O1 /MD size=162
#include <io.h>
#include <stdlib.h>
#include <string.h>

struct Info { int unk0[8]; char *temp; };

extern "C" int g_0040901c;
extern "C" char g_00406250[], g_00406248[];
extern "C" char *fn_00404aa4(const char *, const char *);
extern "C" char *fn_004054c5(const char *);

extern "C" void fn_00402319(Info *info)
{
    char dir[1024];
    char *p;
    int n;

    if (!info->temp) {
        p = getenv(g_00406250);
        if (p) {
            strcpy(dir, p);
            n = strlen(dir);
            if (dir[n - 1] != '\\' && dir[n - 1] != ':' && dir[n - 1] != '/') {
                dir[n] = '\\';
                dir[n + 1] = 0;
            }
            info->temp = fn_00404aa4(dir, g_00406248);
        } else
            info->temp = fn_004054c5(g_00406248);
        info->temp = _mktemp(info->temp);
    } else
        g_0040901c = 0;
}
