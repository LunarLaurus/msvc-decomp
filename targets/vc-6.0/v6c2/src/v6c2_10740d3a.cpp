// 0x10740d3a OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// data_cache_opt in the debug symbols of a later release of this program.
struct SIZE { int unk0[4]; int f10; int unk14[5]; int f28; };
struct ITEM { ITEM *next; SIZE *f4; };
int fn_107415c0(int);

void fn_10740d3a(ITEM *item)
{
    ITEM *next;
    SIZE *s;
    int size;
    int half;

    if (!item || !fn_107415c0(item->f4->f28))
        return;
    for (; item; item = item->next) {
        next = item->next;
        if (item->next && item->f4->f10 >= 0x1000) {
            s = next->f4;
            size = s->f10;
            half = size % 0x2000 / 2;
            if (half / 32 == 0 && size >= 0x1000)
                s->f10 = size - half + 32;
        }
    }
}
