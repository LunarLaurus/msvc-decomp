// 0x1071424b OPEN flags=/O2 /Gr /Oa size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ItfKilledInRange in the debug symbols of a later release of this program.
struct ITEM { ITEM *next; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka[7]; ITEM *f18; ITEM *f1c; };
int fn_107025f1(ITEM *, ITEM *);

int fn_1071424b(TUPLE *first, TUPLE **last, ITEM *item)
{
    TUPLE *t;
    ITEM *dst;
    ITEM *src;

    if (!item) {
        for (t = first; t != *last; t = t->next) {
            if (t->f9 & 1) {
                for (dst = t->f1c; dst; dst = dst->next) {
                    for (src = first->f18; src; src = src->next) {
                        if (fn_107025f1(dst, src))
                            return 1;
                    }
                }
            }
        }
    } else {
        for (t = first; t != *last; t = t->next) {
            if (t->f9 & 1) {
                for (dst = t->f1c; dst; dst = dst->next) {
                    if (fn_107025f1(dst, item))
                        return 1;
                }
            }
        }
    }
    return 0;
}
