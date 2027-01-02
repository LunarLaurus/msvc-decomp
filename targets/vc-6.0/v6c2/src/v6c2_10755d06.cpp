// 0x10755d06 OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// get_ehinfo in the debug symbols of a later release of this program.
struct INFO { INFO *next; int unk4[4]; int f14; };
extern INFO *g_1079bd04[];

INFO *fn_10755d06(int key)
{
    INFO *p;

    for (p = g_1079bd04[key % 32]; p; p = p->next) {
        if (p->f14 == key)
            break;
    }
    return p;
}
