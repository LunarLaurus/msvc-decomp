// 0x004054c5 MATCH flags=/O1 /MD size=39
#include <string.h>

extern "C" void fn_00405361(int);

extern "C" char *fn_004054c5(const char *s)
{
    char *p;

    if (!s)
        return 0;
    p = _strdup(s);
    if (!p)
        fn_00405361(0);
    return p;
}
