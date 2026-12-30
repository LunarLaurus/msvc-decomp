// 0x00404aa4 MATCH flags=/O1 /MD size=64
#include <string.h>
extern "C" void *fn_00405495(unsigned int);
inline char *New(int x, int y)
{
    return (char *)fn_00405495(x + y + 1);
}
extern "C" char *fn_00404aa4(const char *a, const char *b)
{
    char *s = New(strlen(a), strlen(b));
    strcpy(s, a);
    strcat(s, b);
    return s;
}
