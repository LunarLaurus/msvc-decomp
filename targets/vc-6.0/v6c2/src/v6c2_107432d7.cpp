// 0x107432d7 OPEN flags=/O2 /Gr /Ow size=140
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10783776 to "??_C@_0CC@DLCJ@E?3?28168?2vc98?2p2?2...
// DISTANCE order=38 size=20 slots=0 regs_local=0 regs_eval=0 bytes=97
#define _CRTIMP __declspec(dllimport)
#include <string.h>
struct SYM { int unk0; unsigned char f4; char unk5[15]; unsigned f14; char *f18; };
extern char g_107999a4[];
char *fn_107538ea(char *, int);
void fn_1076a8ea(const char *, int);

char *fn_107432d7(SYM *sym, int flags)
{
    char *name = sym->f18;
    char *plain;

    if (!name)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 0x47e);
    if (*name == '?') {
        plain = fn_107538ea(name, flags);
        return *plain ? plain : name;
    }
    if (sym->f4 == 4 && ((sym->f14 & 28) == 16 || (sym->f14 & 28) == 4 || (sym->f14 & 28) == 24)) {
        strcpy(g_107999a4, name + 1);
        *strchr(g_107999a4, '@') = 0;
        return g_107999a4;
    }
    return name + 1;
}
