// 0x10752505 OPEN flags=/O2 /Gr /Oa size=349
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// UseCallDst in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; unsigned char f5; short unk6; SYM *f8; int fc; int unk10; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; };
TUPLE *fn_107034c5(TUPLE *, TUPLE **);
int fn_10752662(TUPLE *, TUPLE *, TUPLE *);
int fn_10752e28(unsigned short);
SYM *fn_1075234f(int, int, int, int, int, int);
TUPLE *fn_10731d5a(SYM *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_1070596a(SYM *);
void fn_10701b9d(TUPLE *);
void fn_107020fe(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

SYM *fn_10752505(TUPLE *t, TUPLE **list, TUPLE *last)
{
    TUPLE *use;
    TUPLE *copy;
    TUPLE *leaf;
    TUPLE *first;
    TUPLE *value;
    SYM *sym;
    unsigned short type;

    if (!IsTemp(t->f1c))
        return 0;
    copy = fn_107034c5(t, &use);
    if (use->f10 & 32 || copy->f4 != 0x15b)
        return 0;
    leaf = copy->f1c;
    if (leaf->f8 != 2 || t->f1c->fa != copy->fa)
        return 0;
    sym = leaf->f14;
    if (sym->f5 & 2 || sym->f4 != 3 && sym->f4 != 4 && sym->f4 != 5 && sym->f4 != 6) {
        if (fn_10752662(leaf, last, 0))
            return 0;
    }
    first = *list;
    if (fn_10752662(leaf, first, t) || fn_10752662(leaf, t, copy))
        return 0;
    if (sym->f4 == 3 && !sym->f8->fc) {
        type = leaf->fa;
        value = fn_10731d5a(fn_1075234f(fn_10752e28(type), type & 0xfff, 1, 1, 4, 0));
        *list = fn_10701dd3(0x15b, type, leaf, value, fn_107023ea, first);
    }
    fn_1070596a(use->f14);
    fn_10701b9d(t->f1c);
    t->f1c = 0;
    fn_107020fe(copy);
    return sym;
}
