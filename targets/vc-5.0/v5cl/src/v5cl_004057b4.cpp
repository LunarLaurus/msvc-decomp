// 0x004057b4 MATCH flags=/O1 /MD size=14
#include <windows.h>

extern "C" BOOL WINAPI fn_004057c2(DWORD);

extern "C" void fn_004057b4(void)
{
    SetConsoleCtrlHandler(fn_004057c2, TRUE);
}
