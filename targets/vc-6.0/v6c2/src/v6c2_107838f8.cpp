// 0x107838f8 OPEN flags=/O2 /Gr /Oa /Zp1 size=179
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
struct SYM { char unk0[0x14]; int f14; int f18; char unk1c[0x15]; unsigned char external : 1; char unk32[4]; unsigned unk36 : 4; unsigned f36 : 4; char unk3a[12]; int f46; char f4a; SYM *f4b; char unk4f[0x28]; int f77; };
extern char *g_107ac6e8[];
SYM *fn_10750d15(char *);
int fn_10741c05(char *, int);

SYM *fn_107838f8(SYM *sym, SYM *token)
{
    char name[100];
    char empty = 0;
    int id;
    int external;

    id = token ? sym->f77 : sym->f46;
    sprintf(name, "__cor_%s_%X", g_107ac6e8[sym->f4a], id);
    external = sym->external;
    if (token) {
        token = fn_10750d15(&empty);
        token->f18 = fn_10741c05(name, 0);
    } else
        token = fn_10750d15(name);
    sym->external = external;
    token->f4b = sym;
    token->f4a = sym->f4a;
    token->f14 = sym->f14;
    token->f46 = id;
    token->external = 0;
    token->f36 = 4;
    return token;
}
