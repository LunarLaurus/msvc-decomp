// 0x004062f6 MATCH flags=/O1 /MD size=59
#include <windows.h>

struct Tool { int unk0[4]; int flags; int unk14[2]; void (*stop)(int); };

extern "C" int g_0040b828, g_0040b830;
extern "C" Tool *g_0040b82c;
extern "C" void fn_00405aca(int);

extern "C" BOOL WINAPI fn_004062f6(DWORD)
{
    g_0040b828 = 1;
    if (!g_0040b830) {
        SetConsoleCtrlHandler(0, TRUE);
        fn_00405aca(4);
    }
    if (g_0040b82c->flags & 4)
        ((void (__stdcall *)(int))g_0040b82c->stop)(2);
    return TRUE;
}
