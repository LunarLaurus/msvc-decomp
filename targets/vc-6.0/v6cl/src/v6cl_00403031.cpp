// 0x00403031 MATCH flags=/O1 /MD size=38
#include <stdlib.h>

extern "C" void fn_00403276(int);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);

extern "C" void fn_00403031(void)
{
    fn_00403276(0);
    fn_00405b55(1, fn_00405e43(305));
    exit(0);
}
