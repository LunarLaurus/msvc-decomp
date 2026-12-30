// 0x00401440 MATCH flags=/O1 /MD size=77
#include <string.h>

extern "C" char g_00409610[];
extern "C" char *fn_0040148d(char *, char *, char *);

extern "C" char *fn_00401440(char *text, char *first, char *arg, char **second)
{
    *first = 0;
    text = fn_0040148d(text + 1, first, arg);
    text = fn_0040148d(text + 1, g_00409610, arg);
    if (!*first)
        strcpy(first, g_00409610);
    *second = g_00409610;
    return text + 1;
}
