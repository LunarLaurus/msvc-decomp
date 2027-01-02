// 0x107062ec OPEN flags=/O2 /Gr /Ow size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SbvSetAll in the debug symbols of a later release of this program.
struct NODE { unsigned f0; NODE *next; unsigned f8; };
struct BV { NODE *head; };
NODE *fn_107028e2(BV *, NODE *);

void fn_107062ec(BV *bv, unsigned count)
{
    NODE *node = bv->head;
    NODE *last = 0;
    unsigned bit = 0;
    unsigned words = (count + 31) / 32;
    unsigned i;

    for (i = 1; i < words; i++) {
        if (!node)
            node = fn_107028e2(bv, last);
        node->f0 = bit;
        bit += 32;
        node->f8 = ~0;
        last = node;
        node = node->next;
    }
    if (bit < count) {
        if (!node)
            node = fn_107028e2(bv, last);
        node->f0 = bit;
        do {
            node->f8 |= 1 << (bit & 31);
        } while (++bit < count);
    }
}
