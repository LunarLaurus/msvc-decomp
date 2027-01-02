// 0x10733244 OPEN flags=/O2 /Gr /Oa size=460
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// WrnMarkReturnBlocks in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[3]; TUPLE *fc; int unk10[4]; int f20; };
struct EDGE { EDGE *f0; EDGE *f4; int unk8[2]; unsigned f10; };
struct BLOCK { BLOCK *next; int unk4; EDGE *f8; EDGE *fc; int unk10[2]; unsigned f18; int unk1c; TUPLE *f20; };
struct FUNC { int unk0[2]; BLOCK **f8; };
TUPLE *fn_10706ef7(TUPLE *);
int fn_10733455(TUPLE *);
void fn_10733410(TUPLE *, BLOCK *);

int fn_10733244(FUNC *func)
{
    BLOCK *block;
    EDGE *edge;
    TUPLE *t;
    TUPLE *last;
    int found = 0;
    BLOCK *first = *func->f8;
    int changed;
    int all;

    for (block = first; block; block = block->next) {
        block->f18 &= ~2;
        t = fn_10706ef7(block->f20);
        last = t;
        if (t && t->f8 == 17 && !t->f20 && t->f4 != 0x18b)
            t = fn_10706ef7(t);
        if (!t)
            block->f18 |= 2;
        else {
            for (; t->f8 != 25; t = t->fc) {
                if (fn_10733455(t)) {
                    found = 1;
                    break;
                }
            }
        }
        if ((!t || t->f8 == 25) && block->f18 & 1)
            block->f18 &= ~0x1000;
        else
            block->f18 |= 0x1000;
        for (edge = block->fc; edge; edge = edge->f0) {
            edge->f10 &= ~0x40;
            if (edge->f10 & 1 && !(block->f18 & 0x1000))
                edge->f10 &= ~0x1000;
            else
                edge->f10 |= 0x1000;
        }
        fn_10733410(last, block);
    }
    do {
        changed = 0;
        for (block = first; block; block = block->next) {
            if (block->f18 & 0x1000 || !block->f8)
                continue;
            all = 1;
            for (edge = block->f8; edge; edge = edge->f4) {
                if (!(edge->f10 & 0x40)) {
                    all = 0;
                    if (!(edge->f10 & 0x1000))
                        break;
                }
            }
            if (edge)
                continue;
            if (!all) {
                changed = 1;
                block->f18 |= 0x1000;
                for (edge = block->fc; edge; edge = edge->f0)
                    edge->f10 |= 0x1000;
            }
            if (all && block->f18 & 2) {
                for (edge = block->fc; edge; edge = edge->f0) {
                    if (!(edge->f10 & 0x40)) {
                        edge->f10 |= 0x40;
                        changed = 1;
                    }
                }
            }
        }
    } while (changed);
    return found;
}
