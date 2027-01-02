// 0x10711ecd OPEN flags=/O2 /Gr /Oa size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct CHUNK { unsigned index; CHUNK *next; unsigned bits; };
struct SET { CHUNK *first; };
__inline CHUNK *FindChunk(SET *set, unsigned index, CHUNK *start)
{
    CHUNK *c = start;

    if (index < set->first->index)
        return 0;
    if (!c)
        c = set->first;
    for (; c; c = c->next) {
        if (c->index == index)
            return c;
    }
    return 0;
}

int fn_10711ecd(SET *a, SET *b)
{
    CHUNK *found = 0;
    CHUNK *p;
    unsigned index;
    unsigned bits;

    if (a->first && b->first) {
        for (p = a->first; p; p = p->next) {
            index = p->index;
            bits = p->bits;
            found = FindChunk(b, index, found);
            if (found && found->bits & bits)
                return 1;
        }
    }
    return 0;
}
