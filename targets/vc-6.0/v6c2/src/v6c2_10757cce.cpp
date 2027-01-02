// 0x10757cce OPEN flags=/O2 /Gr /Ow size=116
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107971d0 differs
// DISTANCE order=19 size=12 slots=0 regs_local=0 regs_eval=0 bytes=73
// getnumber in the debug symbols of a later release of this program.
#define _MT
#define _DLL
#define _CRTIMP __declspec(dllimport)
#include <ctype.h>
#include <errno.h>
#include <stdlib.h>
__declspec(noreturn) void __cdecl fn_10796aa0(int, ...);

int fn_10757cce(char *text)
{
    char *p = text;
    char *end;
    int number;

    while (MB_CUR_MAX > 1 ? _isctype(*p, _SPACE) : _pctype[*p] & _SPACE)
        p++;
    errno = 0;
    number = strtol(p, &end, 0);
    if (errno == ERANGE || *end)
        fn_10796aa0(0x31, text);
    return number;
}
