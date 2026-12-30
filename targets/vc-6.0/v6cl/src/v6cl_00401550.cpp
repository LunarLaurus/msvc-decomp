// 0x00401550 MATCH flags=/O1 /MD size=74
#include <string.h>

extern "C" char g_0040b684[];
extern "C" char *fn_0040159a(char *, char *, char *);

extern "C" char *fn_00401550(char *text, char *first, char *arg, char **second)
{
    *first = 0;
    text = fn_0040159a(text + 1, first, arg);
    text = fn_0040159a(text + 1, g_0040b684, arg);
    if (!*first)
        strcpy(first, g_0040b684);
    *second = g_0040b684;
    return text + 1;
}
