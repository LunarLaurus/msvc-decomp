// 0x00405fc1 MATCH flags=/O1 /MD size=39
#include <string.h>

extern "C" void fn_00405e70(int);

extern "C" char *fn_00405fc1(const char *s)
{
    char *p;

    if (!s)
        return 0;
    p = _strdup(s);
    if (!p)
        fn_00405e70(0);
    return p;
}
