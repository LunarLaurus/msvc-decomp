// 0x1072abe5 OPEN flags=/O2 /Gr /Oa size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgBlockHasOnlyFlow in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[3]; TUPLE *prev; int unk10[4]; int f20; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };

#define IsSkipped(t) ((t)->f8 == 22 && (t)->f4 != 0x1b4 && (t)->f4 != 0x1b5)

int fn_1072abe5(BLOCK *block)
{
    TUPLE *first = block->f1c->next;
    TUPLE *last;

    while (first && IsSkipped(first))
        first = first->next;
    last = block->f20->prev;
    while (last && IsSkipped(last))
        last = last->prev;
    if (first == last && first->f8 == 26)
        return 1;
    if (first->f8 == 26 && last->f8 == 17 && !last->f20 && last->f4 != 0x18b) {
        first = first->next;
        while (first && IsSkipped(first))
            first = first->next;
        if (first == last)
            return 1;
    }
    return 0;
}
