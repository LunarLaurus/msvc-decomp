// 0x1070e86d OPEN flags=/O2 /Gr /Ow size=1406
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptFindCopyValue in the debug symbols of a later release of this program.
struct TUPLE;
struct BITS;
struct SYM;
struct COPY { COPY *next; SYM *f4; };
struct SYM { int unk0; unsigned char f4; char unk5[2]; union { unsigned char f7; struct { unsigned char b70 : 1; unsigned char b71 : 1; }; }; SYM *f8; SYM *fc; unsigned short f10; short unk12; int f14; TUPLE *f18; int f1c; int f20; int f24; int unk28[2]; short unk30; unsigned char f32; char unk33[9]; COPY *f3c; BITS *f40; };
struct TUPLE {
    TUPLE *next;
    int f4;
    unsigned char f8;
    unsigned char f9;
    unsigned short fa;
    TUPLE *fc;
    unsigned char f10;
    unsigned char unk11[2];
    unsigned char f13;
    SYM *f14;
    union { struct { TUPLE *f18; TUPLE *f1c; }; SYM *symbol; __int64 value; unsigned __int64 uvalue; };
};
extern int g_1079f100;
extern int g_1079f118;
extern int g_107ac128;
extern BITS *g_107ae1b8;
int fn_107034d4(TUPLE *);
int fn_10702317(BITS *, int);
int fn_1074586b(TUPLE *);
int fn_10744639(TUPLE *);
int fn_107025f1(TUPLE *, TUPLE *);
int fn_10703101(TUPLE *, TUPLE *);
int fn_1070f18c(TUPLE *, TUPLE *);
int fn_10703742(unsigned short);
void fn_107497fc(SYM *);
TUPLE *fn_10701ed1(TUPLE *);
int fn_1070e276(SYM *, SYM *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
void fn_10701b9d(TUPLE *);

#define IsSymbol(t) ((1 << (t)->f8) & 6)
#define IsConstant(t) ((1 << (t)->f8) & 0x380)
#define IsFloat(type) (((type) & 0xf000) == 0x5000)
#define IsInteger(type) ((1 << ((type) >> 12)) & 0xe)
#define SizeOf(type) ((type) & 0xfff)

__inline SYM *GetCopySym(TUPLE *leaf)
{
    if (IsSymbol(leaf))
        return leaf->f14;
    if (leaf->f8 == 6)
        return leaf->symbol;
    return 0;
}

__inline int IsAvail(SYM *sym)
{
    int number = sym->f1c;

    return !sym->f14 && fn_10702317(g_107ae1b8, number);
}

__inline int UsesValue(TUPLE *instr, TUPLE *val)
{
    TUPLE *leaf;

    for (leaf = instr->f18; leaf; leaf = leaf->next) {
        if (!fn_10703101(leaf, val))
            return 1;
    }
    return 0;
}

__inline unsigned short BaseType(unsigned short type)
{
    return type & 0xf000;
}

__inline SYM *MakeEquiv(SYM *sym, unsigned short type, int size, int offset)
{
    return fn_10705656(sym, type, size, offset);
}

__inline int Equivable(unsigned short a, unsigned short b)
{
    if (IsInteger(a)) {
        return (IsInteger(b) || IsFloat(b)) && SizeOf(a) >= SizeOf(b);
    }
    if (IsFloat(a))
        return SizeOf(a) >= SizeOf(b);
    return 0;
}

__forceinline TUPLE *CanCopyValue(TUPLE *instr, TUPLE *src, SYM *sym, SYM *s, TUPLE *val)
{
    SYM *valSym;
    SYM *newSym;
    SYM *srcSym;
    TUPLE *first;
    TUPLE *copy;
    unsigned short valType;
    unsigned short srcType;
    int offset;

    if (g_1079f100 && IsSymbol(val) && fn_1074586b(val) && fn_10744639(src))
        return 0;
    if (!(IsSymbol(src) && src->f14->f4 == 3 && IsFloat(src->fa))) {
        if (instr->f4 == 0x15b && IsFloat(instr->fa)) {
            if (fn_107025f1(instr->f1c, val))
                return 0;
        }
        if (!(instr->f4 == 0x15b && !IsFloat(instr->fa) && (!fn_10703101(instr->f1c, val) || fn_1070f18c(instr, val)))) {
            if (IsSymbol(val)) {
                valSym = val->f14;
                if (valSym->f4 == 3) {
                    if (!(g_1079f118 && IsSymbol(src) && (srcSym = src->f14)->f4 == 3 && !(srcSym->f32 & 1) && !((srcSym->f7 & 2) ^ (val->f14->f7 & 2)))) {
                        if (!((valSym->f32 & 3) && !(sym->f40 && fn_10702317(sym->f40, valSym->f1c)))
                            && !(src->f8 == 6 && fn_10703742(src->fa))
                            && !(sym->f18 && sym->f18->f4 == 0x15d)) {
                            if (instr->f4 != 0x17d || !UsesValue(instr, val))
                                return 0;
                        }
                    }
                }
            }
            if ((1 << val->f8) & 0x60) {
                if (!IsFloat(val->fa) || (src->f10 & 0x20) || SizeOf(src->fa ^ val->fa))
                    return 0;
            }
            if (IsSymbol(val) && val->f14->f4 == 7 && sym->f4 != 7)
                return 0;
            srcType = src->fa;
            valType = val->fa;
            if (valType != srcType && !Equivable(valType, srcType))
                return 0;
            if (src->f10 & 0x20) {
                if (IsConstant(val) || val->f8 == 4)
                    return 0;
            }
            if (val->f8 == 7) {
                if (BaseType(srcType) == 0x4000 && SizeOf(valType) > 4)
                    return 0;
                if (BaseType(srcType) == 0x5000)
                    return 0;
            }
            if (instr->f13 == 2 && IsConstant(val)) {
                first = instr->f18;
                if (IsConstant(first) || IsConstant(first->next))
                    return 0;
            }
        }
    }
    if (g_107ac128) {
        if ((src->f10 & 0x20) && val->f8 == 3)
            return 0;
        if (val->f8 == 5)
            return 0;
    }
    if (IsSymbol(val) && val->f14->f14)
        fn_107497fc(val->f14);
    copy = fn_10701ed1(val);
    if (IsSymbol(copy)) {
        offset = fn_1070e276(s, sym);
        newSym = MakeEquiv(copy->f14, sym->f10, sym->f20, offset);
        copy->f14 = newSym;
        if (IsSymbol(copy) && newSym->f4 == 3 && IsSymbol(src) && src->f14->f4 == 3 && (src->f14->f7 & 2))
            newSym->f7 |= 2;
    } else if (copy->f8 == 7) {
        offset = fn_1070e276(s, sym);
        if (offset) {
            if ((sym->f10 & 0xf000) == 0x1000)
                copy->value >>= offset * 8;
            else
                copy->uvalue >>= offset * 8;
        }
    } else if ((1 << copy->f8) & 0x18) {
        if (SizeOf(copy->fa ^ src->fa)) {
            fn_10701b9d(copy);
            copy = 0;
        }
    }
    return copy;
}

__inline int FindCopy(SYM *sym, SYM **from, TUPLE **def)
{
    SYM *s;
    SYM *copySym;
    COPY *n;

    for (s = sym->f8; s; s = s->fc) {
        if (s->f24 > sym->f24 || s->f20 + s->f24 < sym->f20 + sym->f24)
            continue;
        for (n = s->f3c; n; n = n->next) {
            copySym = n->f4;
            if (IsAvail(copySym)) {
                *from = s;
                *def = copySym->f18;
                return 1;
            }
        }
    }
    return 0;
}

TUPLE *fn_1070e86d(TUPLE *instr, TUPLE *src)
{
    SYM *sym;
    SYM *s;
    SYM *copySym;
    COPY *n;
    TUPLE *val;
    TUPLE *def;

    sym = GetCopySym(src);
    if (!sym || fn_107034d4(src) || (src->f9 & 8) || instr->f13 == 0x11)
        return 0;
    if (!FindCopy(sym, &s, &def))
        return 0;
    val = def->fc->next;
    if (fn_107034d4(val))
        return 0;
    return CanCopyValue(instr, src, sym, s, val);
}
