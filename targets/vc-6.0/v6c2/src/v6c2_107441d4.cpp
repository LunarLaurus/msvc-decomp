// 0x107441d4 OPEN flags=/O2 /Gr /Oa size=438
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptZapDummyAssign in the debug symbols of a later release of this program.
struct SYM;
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned char f10; char unk11; char f12; char unk13; SYM *f14; union { __int64 value; struct { union { TUPLE *f18; SYM *s18; }; TUPLE *f1c; }; }; unsigned char f20; char unk21[7]; TUPLE *f28; };
struct SYM { int unk0[2]; SYM *f8; int unkc[2]; TUPLE *f14; int unk18[2]; int f20; int f24; };
extern int g_1079f1a8;
#define IsInt(t) (1 << ((t) >> 12) & 0xe)
TUPLE *fn_1070c2fd(TUPLE *, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_1070c57c(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_1070b43a(TUPLE *, TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
void fn_1070782e(TUPLE *);
extern int g_107ac128;
int fn_10707721(TUPLE *, TUPLE *);
__int64 fn_10701c03(__int64, unsigned short);
void fn_10727534(TUPLE *);
void fn_10701b9d(TUPLE *);
void fn_1070596a(SYM *);

__inline TUPLE *InsertConvert(TUPLE *src, TUPLE *parent, unsigned short type)
{
    TUPLE *prev;
    TUPLE *convert;
    TUPLE *temp;

    if (parent) {
        prev = fn_1070c2fd(parent->f18, src);
        fn_1070ba3f(parent, src);
    }
    temp = fn_10702a51(type);
    convert = fn_10701500(0x15f, type, temp, 0, 0);
    fn_10702130(convert, convert->f18, src);
    convert->f12 = 2;
    if (parent) {
        if (prev)
            fn_1070c57c(parent, prev, convert);
        else {
            convert->next = parent->f18;
            parent->f18 = convert;
        }
    }
    return convert;
}

TUPLE *fn_107441d4(TUPLE *t, TUPLE *parent)
{
#define memory (1 << t->f8 & 0x60)
    TUPLE *leaf = memory ? t->f28 : t;
    TUPLE *def = leaf->f14->f14;
    TUPLE *src = def->f18;
    unsigned short type;

    if (src->f8 == 4 || g_107ac128 && (src->f8 == 3 || src->f8 == 5) || def->f12 == 1 || src->next)
        return t;
    if (memory && !(1 << src->f8 & 0x1e))
        return t;
    if ((leaf->fa & 0xfff) != (src->fa & 0xfff))
        return t;
    if (src->f9 & 1 && fn_10707721(src, 0))
        return t;
    type = 1 << src->f8 & 0x18 ? t->fa : leaf->fa;
    if (1 << src->f8 & 6 || 1 << src->f8 & 0x18 && memory) {
        if (src->f14->f24 + (type & 0xfff) > src->f14->f8->f20)
            return t;
        src->f14 = fn_10705656(src->f14, type, type & 0xfff, leaf->f14->f24);
    } else if (src->f9 & 1 && t->fa != src->fa)
        src = InsertConvert(src, def, t->fa);
    fn_1070ba3f(def, src);
    if (1 << src->f8 & 0xffe) {
        src->fa = type;
        if (src->f8 == 7)
            src->value = fn_10701c03(src->value, type);
    }
    if (memory) {
        if (src->f8 == 3) {
            fn_10727534(src);
            if (parent)
                fn_10702130(parent, t, src);
        } else {
            t->f28 = src;
            src->f10 |= 0x30;
            fn_10701b9d(leaf);
            src = t;
        }
    } else if (parent)
        fn_10702130(parent, t, src);
    fn_1070596a(def->f1c->f14->f8);
    fn_10701b9d(def);
    return src;
}
