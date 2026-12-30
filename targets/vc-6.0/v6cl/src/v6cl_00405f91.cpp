// 0x00405f91 MATCH flags=/O1 /MD size=29
#include <stdlib.h>

extern "C" void fn_00405e70(int);

extern "C" void *fn_00405f91(unsigned int size)
{
    void *p = malloc(size);
    if (!p)
        fn_00405e70(0);
    return p;
}
