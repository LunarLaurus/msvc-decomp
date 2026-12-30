// 0x00404fda MATCH flags=/O1 /MD size=20
#include <stdlib.h>

extern "C" void fn_00404ed1(int);

extern "C" void fn_00404fda(int code)
{
    fn_00404ed1(0);
    exit(code);
}
