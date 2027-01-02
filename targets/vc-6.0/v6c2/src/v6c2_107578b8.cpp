// 0x107578b8 OPEN flags=/O2 /Gr /Ow size=327
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// data table referenced at 0x107578be: the pointer at address 0x107a345c refers i...
// DISTANCE order=46 size=105 slots=4 regs_local=0 regs_eval=0 bytes=66
// MainInit in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <windows.h>
#include <excpt.h>
#include <stdlib.h>
#include <float.h>
extern int g_107ac2e4;
extern int g_1079928c;
extern int g_10799290;
extern int g_10799288;
extern int g_10799284;
extern int g_107ac2f0;
extern int g_107ac368;
extern int g_107ac370;
extern int g_107ac37c;
extern int g_107ac6d4;
extern int g_107ac32c;
extern int g_107ac340;
__declspec(noreturn) void fn_1076a8ea(const char *, int);
__declspec(noreturn) void __cdecl fn_10796aa0(int);
void __cdecl fn_10759b7d(int);
int fn_107572af(int, const char *, const char *, const char *);
int fn_107010f5();
void fn_107579ff(char *);
void fn_10757a10();
void fn_1077e0a6();
void fn_10757d4b();
void fn_10757f01();
void fn_10757f1c();
void fn_10757f86();
void fn_10757fd9();
void fn_1075800b();
void fn_107581ab();
void fn_10757348();
void fn_10758287();
void fn_10780d61();
void fn_10759336();
void fn_10759394();
void fn_10759b6f();
void fn_107974dd();

int __cdecl fn_107578b8(int argc, int argv)
{
    g_107ac2e4 = 1;
    __try {
        g_1079928c = argc;
        g_10799290 = argv;
        fn_107579ff(getenv("MSC_CMD_FLAGS"));
        fn_10757a10();
        _controlfp(0x8001f, 0x8001f);
        if (g_10799288)
            fn_1077e0a6();
        g_107ac368 = fn_107572af(g_107ac2f0, "in", "rb", "init il");
        g_107ac370 = fn_107572af(g_107ac2f0, "gl", "rb", "glo il");
        fn_10757d4b();
        fn_10757f01();
        g_107ac37c = fn_107010f5();
        fn_10757f1c();
        fn_10757f86();
        fn_10757fd9();
        fn_1075800b();
        fn_107581ab();
        fn_10757348();
        fn_10758287();
        if (g_10799284)
            fn_10780d61();
        fn_10759336();
        fn_10759394();
        fn_10759b6f();
        if (g_107ac6d4)
            fn_107974dd();
    } __except (!g_107ac340 && GetExceptionCode() != 0xe0005032 && GetExceptionCode() != 0x80000003) {
        if (GetExceptionCode() == 0xc0000005)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\main.c", 0x1ee);
        if (GetExceptionCode() == 0xc00000fd)
            fn_10796aa0(0x3f);
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\main.c", 0x1fa);
    }
    fn_10759b7d(0);
    return g_107ac32c;
}
