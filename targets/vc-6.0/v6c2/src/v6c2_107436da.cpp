// 0x107436da OPEN flags=/O2 /Gr /Oa size=182
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ItfMovableInRange in the debug symbols of a later release of this program.
struct ITEM { ITEM *next; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka[7]; ITEM *f18; ITEM *f1c; };
int fn_107025f1(ITEM *, ITEM *);

__inline int Overlap(ITEM *a, ITEM *list)
{
    ITEM *b;

    for (; a; a = a->next) {
        for (b = list; b; b = b->next) {
            if (fn_107025f1(a, b))
                return 1;
        }
    }
    return 0;
}

int fn_107436da(TUPLE *t, TUPLE **last, TUPLE *moved)
{
    TUPLE *end = *last;
    ITEM *a;
    ITEM *b;

    for (; t != end; t = t->next) {
        if (t->f9 & 1) {
            for (a = t->f1c; a; a = a->next) {
                for (b = moved->f18; b; b = b->next) {
                    if (fn_107025f1(a, b))
                        return 0;
                }
                for (b = moved->f1c; b; b = b->next) {
                    if (fn_107025f1(a, b))
                        return 0;
                }
            }
            for (a = t->f18; a; a = a->next) {
                for (b = moved->f1c; b; b = b->next) {
                    if (fn_107025f1(a, b))
                        return 0;
                }
            }
        }
    }
    return 1;
}
