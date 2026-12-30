// 0x004054b2 MATCH flags=/O1 /MD size=19
#include <stdlib.h>

extern "C" void fn_004054b2(void *p)
{
    if (p)
        free(p);
}
