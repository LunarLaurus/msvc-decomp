// 0x10748f84 OPEN flags=/O2 /Gr /Ow size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptRebuildHashTable in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; char unka[14]; union { TUPLE *f18; SYM *f18s; }; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { TUPLE *first; TUPLE *last; };
struct FUNC { int unk0[2]; GRAPH *f8; };
int fn_1071764f(TUPLE *);
TUPLE *fn_107034c5(TUPLE *, int *);
void fn_1070dea9(TUPLE *, int);

void fn_10748f84(FUNC *func)
{
    TUPLE *end = func->f8->last->f20;
    TUPLE *t;
    TUPLE *next;
    SYM *sym;
    int unused;

    for (t = func->f8->first->f1c->next; t != end; t = next) {
        next = t->next;
        if (!(t->f9 & 1))
            continue;
        if (t->f4 == 0x15b) {
            sym = (SYM *)t->f1c;
            if (1 << sym->f8 & 6 && sym->f14->f14 && fn_1071764f(t))
                continue;
        }
        if (t->f4 == 0x17d) {
            if (fn_107034c5(t, &unused)->f8 == 16)
                continue;
        } else if (t->f8 == 16)
            t = (TUPLE *)t->f18s->f14->f14;
        fn_1070dea9(t, 1);
    }
}
