// 0x00405aca MATCH flags=/O1 /MD size=18
#include <stdlib.h>

extern "C" void fn_004059c4(int);

extern "C" void fn_00405aca(int code)
{
    fn_004059c4(0);
    exit(code);
}
