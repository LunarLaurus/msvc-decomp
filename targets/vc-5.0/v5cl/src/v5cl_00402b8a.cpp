// 0x00402b8a MATCH flags=/O1 /MD size=39
#include <stdlib.h>

extern "C" void fn_00402db4(int);
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);

extern "C" void fn_00402b8a(void)
{
    fn_00402db4(0);
    fn_00405069(1, fn_00405334(305));
    exit(0);
}
