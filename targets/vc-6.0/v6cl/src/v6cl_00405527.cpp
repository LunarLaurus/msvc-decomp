// 0x00405527 MATCH flags=/O1 /MD size=60
#include <string.h>

extern "C" void *fn_00405f91(unsigned int);

extern "C" char *fn_00405527(const char *a, const char *b)
{
    char *s = (char *)fn_00405f91(strlen(a) + strlen(b) + 1);
    strcpy(s, a);
    strcat(s, b);
    return s;
}
