// 0x00404a80 MATCH flags=/O1 /MD size=36
#include <string.h>

extern "C" char *fn_00404a80(char *to, const char *from)
{
    if (from)
        strcpy(to, from);
    return to + strlen(to);
}
