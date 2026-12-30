// 0x00405fae MATCH flags=/O1 /MD size=19
#include <stdlib.h>

extern "C" void fn_00405fae(void *p)
{
    if (p)
        free(p);
}
