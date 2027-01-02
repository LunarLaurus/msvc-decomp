// 0x107622da OPEN flags=/O2 /Gr /Oa size=480
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptFindNextIV in the debug symbols of a later release of this program.
struct INFO { int unk0; int f4; };
struct SYM { int unk0[4]; unsigned short f10; short unk12; int unk14; INFO *f18; int unk1c[6]; struct NODE *f34; };
struct NODE { NODE *next; int unk4; SYM *f8; };
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; union { TUPLE *f18; __int64 value; }; };
struct LOOP;
struct INDUCT;
int fn_107624ba(SYM *, SYM *);
int fn_107633a3(int);
TUPLE *fn_10763619(SYM *, SYM *);
int fn_1076363a(SYM *, SYM *, int);
int fn_107635db(TUPLE *);
int fn_107637fa(unsigned short, int, TUPLE *, TUPLE *, LOOP *);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
TUPLE *fn_10762c70(TUPLE *, LOOP *);
int fn_10748733(TUPLE *);
TUPLE *fn_107621a8(TUPLE *, LOOP *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_10763705(TUPLE *, TUPLE *, int);
INDUCT *fn_10766941(SYM *, TUPLE *, int, SYM *);

INDUCT *fn_107622da(LOOP *loop, INDUCT *prev, SYM *sym, TUPLE **bound, unsigned short type, int checkBound, int checkInit)
{
    int bestDepth = -1;
    SYM *best = sym;
    TUPLE *newBound;
    NODE *node;
    SYM *dep;
    TUPLE *k;
    TUPLE *init;
    TUPLE *value;
    INDUCT *iv;
    int op;
    int depth;

    for (node = sym->f34; node; node = node->next) {
        if (!fn_107624ba(node->f8, sym))
            continue;
        dep = node->f8;
        op = fn_107633a3(dep->f18->f4);
        k = fn_10763619(dep, sym);
        depth = fn_1076363a(dep, sym, 1);
        if (depth <= bestDepth)
            continue;
        if (fn_107635db(k) && !fn_107635db(*bound))
            continue;
        if (op == 0x16f && k->f8 == 7 && (k->fa & 0xf000) == 0x1000 && k->value < 0) {
            checkInit = 1;
            checkBound = 1;
        }
        if (checkBound && !fn_107637fa(type, op, *bound, k, loop))
            continue;
        if (checkInit) {
            init = fn_10762c70(fn_10702c32(0x14a, sym->f10, sym), loop);
            if (!fn_10748733(init))
                continue;
            if (!fn_107637fa(type, op, init, k, loop))
                continue;
        }
        init = fn_10701ed1(fn_107621a8(k, loop));
        value = fn_10763705(*bound, init, op);
        if (value->f4 == 0x15b) {
            bestDepth = depth;
            best = dep;
            newBound = fn_10701ed1(value->f18);
        }
    }
    if (best == sym)
        return 0;
    k = fn_10763619(best, sym);
    op = fn_107633a3(best->f18->f4);
    iv = fn_10766941(best, k, op, sym);
    *bound = fn_10701ed1(newBound);
    return iv;
}
