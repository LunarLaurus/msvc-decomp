// 0x004540ce MATCH flags=/O2 /Oy /G5 /Gy size=14
#include <string.h>
extern void __fastcall fn_0041f270(const char *s, unsigned int len);

void __cdecl OM_WriteU32_408d0(unsigned int val) {
    fn_0041f270((const char *)&val, 4);
}
