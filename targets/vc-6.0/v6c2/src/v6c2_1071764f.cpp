// 0x1071764f OPEN flags=/O2 /Gr /Ow size=227
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptLocalForwardCopyPropagation in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; int unkc[2]; struct TUPLE *f14; };
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10; char unk11[3]; SYM *f14; union { TUPLE *f18; SYM *f18s; }; TUPLE *f1c; };
extern int g_107ac128;
TUPLE *fn_107034c5(TUPLE *, TUPLE **);
TUPLE *fn_107059f0(TUPLE *);
int fn_10703053(unsigned short, unsigned short);
TUPLE *fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_10706284(TUPLE *, unsigned short);
void fn_107020ee(TUPLE *);
void fn_1070596a(SYM *);

int fn_1071764f(TUPLE *t)
{
    TUPLE *dst = t->f1c;
    TUPLE *src = t->f18;
    TUPLE *use;
    TUPLE *op;
    TUPLE *copy;
    SYM *sym;
    unsigned short type;

    if (!(1 << dst->f8 & 6) || !dst->f14->f14)
        return 0;
    if (g_107ac128 && src->f8 == 5)
        return 0;
    use = fn_107034c5(t, &op);
    if (use != fn_107059f0(t))
        return 0;
    if (!fn_10703053(t->fa, op->fa))
        return 0;
    if (use->f4 == 0x19e)
        return 0;
    sym = op->f14;
    if (sym != op->f18s || dst->f14 != sym || sym->f8 != sym)
        return 0;
    if (op->f10 & 32 && src->f8 != 1)
        return 0;
    type = op->fa;
    copy = fn_10702130(use, op, src);
    if (copy->fa != type)
        fn_10706284(copy, type);
    fn_107020ee(t);
    fn_1070596a(sym);
    return 1;
}
