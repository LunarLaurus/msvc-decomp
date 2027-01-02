// 0x107240bd OPEN flags=/O2 /Gr /Oa size=443
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ComputeNewLiveness in the debug symbols of a later release of this program.
struct BLOCK { int unk0[2]; struct EDGE *f8; EDGE *fc; int unk10[5]; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int unk40[4]; int f50; int f54; };
struct EDGE { EDGE *f0; EDGE *f4; BLOCK *f8; BLOCK *fc; };
struct NODE { NODE *next; NODE *prev; BLOCK *f8; };

void fn_107240bd(NODE *first, NODE *last, int split)
{
    NODE *node;
    BLOCK *block;
    EDGE *edge;
    int bits;
    int old;
    int changed;

    do {
        changed = 0;
        for (node = last; node; node = node->prev) {
            block = node->f8;
            bits = 0;
            for (edge = block->fc; edge; edge = edge->f0)
                bits |= edge->fc->f38;
            if (bits != block->f3c) {
                old = block->f38;
                block->f3c = bits;
                block->f38 = block->f30 | bits & ~block->f34;
                changed |= block->f38 ^ old;
            }
        }
    } while (changed);
    for (node = first; node; node = node->next) {
        block = node->f8;
        block->f24 = block->f38;
        block->f38 = 0;
        block->f28 = block->f3c;
        block->f3c = block->f2c & block->f28;
    }
    do {
        changed = 0;
        for (node = first; node; node = node->next) {
            block = node->f8;
            bits = 0;
            for (edge = block->f8; edge; edge = edge->f4)
                bits |= edge->f8->f3c;
            bits &= block->f24;
            if (bits != block->f38) {
                old = block->f3c;
                block->f38 = bits;
                block->f3c = (block->f2c | bits & ~block->f34) & block->f28;
                changed |= block->f3c ^ old;
            }
        }
    } while (changed);
    if (split) {
        for (node = first; node; node = node->next) {
            block = node->f8;
            block->f24 = block->f38;
            block->f38 = block->f50;
            block->f28 = block->f3c;
            block->f3c = 0;
        }
        do {
            changed = 0;
            for (node = last; node; node = node->prev) {
                block = node->f8;
                bits = 0;
                for (edge = block->fc; edge; edge = edge->f0)
                    bits |= edge->fc->f38;
                if (bits != block->f3c) {
                    old = block->f38;
                    block->f3c = bits;
                    block->f38 = block->f50 | bits & ~block->f54;
                    changed |= block->f38 ^ old;
                }
            }
        } while (changed);
        for (node = first; node; node = node->next) {
            block = node->f8;
            block->f50 = block->f3c;
            block->f38 = 0;
            block->f3c = 0;
        }
    } else {
        for (node = first; node; node = node->next) {
            block = node->f8;
            block->f24 = block->f38;
            block->f38 = 0;
            block->f28 = block->f3c;
            block->f3c = 0;
            block->f50 = 0;
        }
    }
}
