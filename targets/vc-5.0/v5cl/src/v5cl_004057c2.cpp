// 0x004057c2 MATCH flags=/O1 /MD size=62
#include <windows.h>
struct Tool { int unk0[4]; unsigned int unk10 : 2, running : 1; int unk14[2]; void (*stop)(int); };
extern "C" int g_004097a8, g_004097b0;
extern "C" Tool *g_004097ac;
extern "C" void fn_00404fda(int);
extern "C" BOOL __stdcall fn_004057c2(DWORD)
{
    g_004097a8 = 1;
    if (!g_004097b0) {
        SetConsoleCtrlHandler(0, TRUE);
        fn_00404fda(4);
    }
    if (g_004097ac->running)
        ((void (__stdcall *)(int))g_004097ac->stop)(2);
    return TRUE;
}
