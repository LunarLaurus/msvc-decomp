// 0x107577bb OPEN flags=/O2 /Gr /Ow size=95
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// data table referenced at 0x107577c1: the pointer at address 0x107a3424 refers into the f...
// DISTANCE order=32 size=65 slots=4 regs_local=0 regs_eval=0 bytes=26
#include <windows.h>
#include <excpt.h>
int fn_1075781a();
int __cdecl fn_107578b8(int, int);
void fn_1076a8ea(const char *, int);

extern "C" int __stdcall fn_107577bb(int argc, int argv, int reserved)
{
    int result;
    EXCEPTION_POINTERS *info;

    if ((result = fn_1075781a()) != 0)
        return result;
    __try {
        result = fn_107578b8(argc, argv);
    } __except (info = GetExceptionInformation(), GetExceptionCode() == 0xe0005032) {
        if (info->ExceptionRecord->NumberParameters != 1)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\x86\\dll.c", 0x88);
        result = info->ExceptionRecord->ExceptionInformation[0];
    }
    return result;
}
