// 0x00405eff MATCH flags=/O1 /MD size=13
#include <sys/timeb.h>

extern "C" struct _timeb g_0040b818;

extern "C" void fn_00405eff(void)
{
    _ftime(&g_0040b818);
}
