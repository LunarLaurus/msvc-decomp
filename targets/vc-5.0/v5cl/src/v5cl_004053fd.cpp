// 0x004053fd MATCH flags=/O1 /MD size=13
#include <sys/timeb.h>

extern "C" struct _timeb g_00409798;

extern "C" void fn_004053fd(void)
{
    _ftime(&g_00409798);
}
