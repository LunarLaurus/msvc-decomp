// 0x00405476 MATCH flags=/O1 /MD size=36
#include <string.h>

extern "C" char *fn_00405476(char *to, const char *from)
{
    if (from)
        strcat(to, from);
    return to + strlen(to);
}
