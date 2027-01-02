// 0x10702677 OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 368 has no counterpart in the target
// DISTANCE order=142 size=374 slots=0 regs_local=0 regs_eval=0 bytes=0
// SymAlloc in the debug symbols of a later release of this program.
#include <string.h>
struct SYM { int unk0[7]; unsigned long key; int unk20[2]; SYM *nextFree; int unk2c[10]; };
struct POOL { int unk0; SYM *free; SYM *end; };
extern SYM *g_1079bc60;
extern SYM *g_1079bc84;
extern POOL *g_1079bc5c;
extern POOL *g_1079bc70;
extern POOL *g_1079bc68;
extern POOL *g_1079bc74;
extern POOL *g_1079bc64;
extern int g_1079bc80;
extern int g_1079bc48;
POOL *fn_107072c6();
void fn_107018fc(int, unsigned long);

SYM *fn_10702677(unsigned char kind)
{
    SYM *s;
    unsigned long key;

    switch (kind) {
    case 3:
    case 6:
        s = g_1079bc60;
        if (s) {
            g_1079bc60 = s->nextFree;
            key = s->key;
            memset(s, 0, sizeof(SYM));
            s->key = key;
        } else {
            if (g_1079bc5c->free >= g_1079bc5c->end)
                g_1079bc5c = fn_107072c6();
            s = g_1079bc5c->free++;
        }
        break;
    case 4:
    case 5:
        s = g_1079bc84;
        if (s) {
            g_1079bc84 = s->nextFree;
            key = s->key;
            memset(s, 0, sizeof(SYM));
            s->key = key;
        } else {
            if (g_1079bc70->free >= g_1079bc70->end)
                g_1079bc70 = fn_107072c6();
            s = g_1079bc70->free++;
        }
        fn_107018fc(g_1079bc80, s->key);
        break;
    case 7:
    case 8:
        if (g_1079bc68->free >= g_1079bc68->end)
            g_1079bc68 = fn_107072c6();
        s = g_1079bc68->free++;
        fn_107018fc(g_1079bc48, s->key);
        break;
    case 15:
        if (!g_1079bc74 || g_1079bc74->free >= g_1079bc74->end)
            g_1079bc74 = fn_107072c6();
        s = g_1079bc74->free++;
        break;
    case 9:
    case 10:
    case 11:
        if (g_1079bc64->free >= g_1079bc64->end)
            g_1079bc64 = fn_107072c6();
        s = g_1079bc64->free++;
        break;
    default:
        __assume(0);
    }
    return s;
}
