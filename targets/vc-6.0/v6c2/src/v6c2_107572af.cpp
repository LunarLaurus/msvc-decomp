// 0x107572af OPEN flags=/O2 /Gr /Ow size=153
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10796a5d differs
// DISTANCE order=19 size=39 slots=0 regs_local=0 regs_eval=0 bytes=30
// ilmap_open in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
void fn_1076a8ea(const char *, int);
int fn_10796f3a(int);
__declspec(noreturn) void fn_10796efc(int, int, const char *);

FILE *fn_107572af(const char *base, const char *extension, const char *mode, int unused)
{
    char name[260];
    FILE *file;

    strcpy(name, base);
    strcat(name, extension);
    if (strlen(name) > sizeof(name))
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\Common\\ioin.c", 0x13b);
    file = fopen(name, mode);
    if (!file)
        fn_10796efc(0x53, fn_10796f3a(0x137), name);
    return file;
}
