// 0x00405503 MATCH flags=/O1 /MD size=36
#include <string.h>

extern "C" char *fn_00405503(char *to, const char *from)
{
    if (from)
        strcpy(to, from);
    return to + strlen(to);
}
