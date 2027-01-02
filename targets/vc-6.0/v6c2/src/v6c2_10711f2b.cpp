// 0x10711f2b OPEN flags=/O2 /Gr /Oa size=205
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SbvFirstBitCommon in the debug symbols of a later release of this program.
struct CHUNK { unsigned index; CHUNK *next; unsigned bits; };
struct SET { CHUNK *first; };
int fn_10702317(SET *, int);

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

__inline int FirstBit(unsigned bits)
{
    unsigned i;

    for (i = 0; i < 32; i++) {
        if (bits & 1 << i)
            return i;
    }
    return -1;
}

int fn_10711f2b(SET *a, SET *b)
{
    CHUNK *found = 0;
    CHUNK *p;
    unsigned index;
    unsigned bits;
    int bit;

    if (b->first) {
        for (p = a->first; p; p = p->next) {
            index = p->index;
            bits = p->bits;
            found = FindChunk(b, index, found);
            if (found && found->bits & bits) {
                while (bits) {
                    bit = FirstBit(bits);
                    if (bit != -1) {
                        bit = p->index + bit;
                        bits &= ~(1 << (bit & 31));
                    }
                    if (fn_10702317(b, bit))
                        return bit;
                }
            }
        }
    }
    return -1;
}
