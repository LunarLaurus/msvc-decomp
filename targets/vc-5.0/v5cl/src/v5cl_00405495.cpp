// 0x00405495 MATCH flags=/O1 /MD size=29
#include <stdlib.h>

extern "C" void fn_00405361(int);

extern "C" void *fn_00405495(unsigned int size)
{
    void *p = malloc(size);
    if (!p)
        fn_00405361(0);
    return p;
}
