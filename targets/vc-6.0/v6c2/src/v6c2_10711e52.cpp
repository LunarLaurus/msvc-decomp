// 0x10711e52 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1078eb3c to "??_C@_0BP@HPJA@E?3?28168?2vc98?2p2?2sr...
// DISTANCE order=28 size=21 slots=0 regs_local=0 regs_eval=0 bytes=70
#include <string.h>
struct SET { int unk0[7]; unsigned f1c; int f20; int unk24[2]; SET *f2c; int unk30[5]; };
extern SET *g_1079d88c[];
extern int g_1079d864;
extern SET *g_107ae038;
void fn_1070285f(int);
int fn_10717304(SET *, int);
__declspec(noreturn) void fn_1076a8ea(const char *, int);

void fn_10711e52(SET *set, int listed)
{
    SET **link;
    unsigned hash = set->f1c;

    fn_1070285f(set->f20);
    if (listed && g_1079d864)
        g_1079d864 = fn_10717304(set, g_1079d864);
    for (link = &g_1079d88c[hash & 0x3ff]; *link; link = &(*link)->f2c) {
        if (*link == set) {
            *link = set->f2c;
            hash = set->f1c;
            memset(set, 0, sizeof(SET));
            set->f2c = g_107ae038;
            g_107ae038 = set;
            set->f1c = hash;
            return;
        }
    }
    fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\color.c", 0x15f8);
}
