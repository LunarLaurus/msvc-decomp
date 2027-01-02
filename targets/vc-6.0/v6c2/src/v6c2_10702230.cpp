// 0x10702230 OPEN flags=/O2 /Gr /Oa size=202
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SbvOr in the debug symbols of a later release of this program.
struct CHUNK { unsigned index; CHUNK *next; unsigned bits; };
struct SET { CHUNK *first; };
CHUNK *fn_1070192c(SET *);
CHUNK *fn_107028e2(SET *, CHUNK *);
void fn_10702bcc(SET *, CHUNK *);

__inline void Copy(SET *to, SET *from)
{
    CHUNK *old = to->first;
    CHUNK *src = from->first;
    CHUNK *c = 0;
    CHUNK *next;

    for (; src; src = src->next) {
        if (old) {
            c = old;
            old = old->next;
        } else
            c = fn_107028e2(to, c);
        c->index = src->index;
        c->bits = src->bits;
    }
    for (; old; old = next) {
        next = old->next;
        fn_10702bcc(to, old);
    }
}

void fn_10702230(SET *to, SET *from)
{
    CHUNK *dst;
    CHUNK *src;
    CHUNK *c;
    CHUNK **link;
    unsigned index;

    if (!to->first) {
        Copy(to, from);
        return;
    }
    dst = to->first;
    src = from->first;
    link = &to->first;
    while (dst) {
        if (!src)
            return;
        index = src->index;
        if (dst->index < index) {
            link = &dst->next;
            dst = dst->next;
        } else {
            if (dst->index > index) {
                c = fn_1070192c(to);
                c->index = index;
                c->next = dst;
                *link = c;
                dst = c;
            }
            dst->bits |= src->bits;
            link = &dst->next;
            dst = dst->next;
            src = src->next;
        }
    }
    if (src) {
        do {
            c = fn_1070192c(to);
            c->index = src->index;
            *link = c;
            c->bits = src->bits;
            link = &c->next;
            src = src->next;
        } while (src);
    }
}
