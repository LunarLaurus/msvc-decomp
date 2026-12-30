// 0x004062e8 MATCH flags=/O1 /MD size=14
#include <windows.h>

extern "C" BOOL WINAPI fn_004062f6(DWORD);

extern "C" void fn_004062e8(void)
{
    SetConsoleCtrlHandler(fn_004062f6, TRUE);
}
