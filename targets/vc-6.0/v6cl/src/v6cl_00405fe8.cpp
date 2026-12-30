// 0x00405fe8 MATCH flags=/O1 /MD size=33
#include <windows.h>

struct Lib { int unk0[5]; HMODULE module; int unk18; int unk1c; };

extern "C" void fn_00405fe8(Lib *lib)
{
    if (lib->module) {
        FreeLibrary(lib->module);
        lib->module = 0;
        lib->unk18 = 0;
        lib->unk1c = 0;
    }
}
