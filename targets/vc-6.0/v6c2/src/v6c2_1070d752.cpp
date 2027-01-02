// 0x1070d752 OPEN flags=/O2 /Gr /Ow size=225
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// HshEnterAssertion in the debug symbols of a later release of this program.
struct SYM { int unk0[17]; int f44; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; SYM *f18; int f1c; };
struct HASH { int unk0[4]; TUPLE *f10; };
int __cdecl fn_1070d2df(int, TUPLE *, TUPLE *);
int fn_1070d31f(int, int);
HASH *fn_1070d39c(int, int, int);
HASH *fn_1070d581(int, int, int);
int fn_1070189b(int);
void fn_107018fc(int, int);

__inline SYM *SymOf(TUPLE *t)
{
    if (1 << t->f8 & 6)
        return t->f14;
    if (1 << t->f8 & 0x60)
        return t->f18;
    return 0;
}

__inline void AddDependent(SYM *sym, TUPLE *t)
{
    if (sym) {
        if (!sym->f44)
            sym->f44 = fn_1070189b(13);
        fn_107018fc(sym->f44, t->f1c);
    }
}

TUPLE *fn_1070d752(int op, int type, TUPLE *a, TUPLE *b)
{
    int hash;
    HASH *h;
    TUPLE *t;
    SYM *first;
    SYM *second;

    fn_1070d2df(2, a, b);
    hash = fn_1070d31f(op, type);
    h = fn_1070d39c(hash, op, type);
    if (h)
        return h->f10;
    t = fn_1070d581(hash, op, type)->f10;
    first = SymOf(a);
    second = SymOf(b);
    AddDependent(first, t);
    AddDependent(second, t);
    return t;
}
