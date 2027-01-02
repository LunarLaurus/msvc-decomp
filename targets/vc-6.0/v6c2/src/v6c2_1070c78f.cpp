// 0x1070c78f OPEN flags=/O2 /Gr /Ow size=329
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptPopCvt in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; struct TUPLE *fc; int unk10; TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; unsigned char f12; char unk13; SYM *f14; union { TUPLE *f18; SYM *f18s; }; TUPLE *f1c; };
extern int g_1079f1a8;
void fn_1070b43a(TUPLE *, TUPLE *);
void fn_1070596a(SYM *);
SYM *fn_10702a69(unsigned short);
void fn_1070178e(SYM *, TUPLE *);
void fn_1075bc71(TUPLE *, TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
TUPLE *fn_1070c2fd(TUPLE *, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, TUPLE *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_1070c57c(TUPLE *, TUPLE *, TUPLE *);
void fn_1070782e(TUPLE *);

TUPLE *fn_1070c78f(TUPLE *t, TUPLE *convert, unsigned short type, TUPLE *parent)
{
    TUPLE *dst;
    TUPLE *before;
    TUPLE *r;
    SYM *sym;
    short from;

    from = convert->fa;
    if (type != convert->f18->fa) {
        dst = convert->f1c;
        convert->fa = type;
        fn_1070596a(dst->f14);
        dst->f14 = sym = fn_10702a69(type);
        dst->fa = type;
        if (sym->f8->fc)
            fn_1070178e(sym, convert);
        else
            sym->f14 = convert;
        fn_1075bc71(convert, t);
    } else
        fn_1070b43a(convert, t);
    t->fa = type;
    if (t->f4 != 0x17d) {
        dst = t->f1c;
        dst->f14 = sym = fn_10705656(dst->f14, type, type & 0xfff, 0);
        if (dst->f8 == 1 && sym->f14)
            dst->f18s = sym;
        dst->fa = type;
    }
    if (parent) {
        before = fn_1070c2fd(parent->f18, t);
        fn_1070ba3f(parent, t);
    }
    dst = fn_10702a51(from);
    r = fn_10701500(0x15f, from, dst, 0, 0);
    fn_10702130(r, r->f18, t);
    r->f12 = 2;
    if (parent) {
        if (before)
            fn_1070c57c(parent, before, r);
        else {
            r->next = parent->f18;
            parent->f18 = r;
        }
    }
    fn_1070782e(r);
    r->f12 = 2;
    g_1079f1a8 = 1;
    return r;
}
