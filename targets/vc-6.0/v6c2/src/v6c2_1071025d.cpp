// 0x1071025d OPEN flags=/O2 /Gr /Oa /Zp1 size=1226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GdfInsertArtificialAssign in the debug symbols of a later release of this program.
struct TUPLE;
struct BLOCK;
struct BITS { int f0; int f4; };
struct CASE { CASE *next; int unk4; int unk8; int fc; int f10; TUPLE *f14; };
struct SYM { int unk0; unsigned char f4; char unk5[15]; int f14; char unk18[26]; TUPLE *f32; };
struct TUPLE {
    TUPLE *next;
    int f4;
    unsigned char f8;
    unsigned char f9;
    union { unsigned short fa; unsigned char condition; };
    TUPLE *fc;
    unsigned short f10;
    unsigned char unk12;
    unsigned char f13;
    union { SYM *f14; BLOCK *block; };
    union { struct { TUPLE *f18; TUPLE *f1c; }; __int64 value; };
    union { unsigned char f20; int unk20; };
    CASE *f24;
};
struct BLOCK { BLOCK *next; int unk4; BITS *f8; BITS *fc; int unk10[3]; TUPLE *f1c; };
struct FUNC { int unk0[9]; int f24; };
extern unsigned short g_107ac360;
extern int g_107ac354;
TUPLE *fn_107034c5(TUPLE *, TUPLE **);
int fn_10703101(TUPLE *, TUPLE *);
TUPLE *fn_1070132e(TUPLE *);
TUPLE *fn_1073755a(TUPLE *, unsigned char);
TUPLE *fn_10701ed1(TUPLE *);
__int64 fn_10701c03(__int64, unsigned short);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_107023ea(TUPLE *, TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070d901(TUPLE *, int);

#define IsSymbol(t) ((1 << (t)->f8) & 6)
#define IsConstant(t) ((1 << (t)->f8) & 0x380)

__inline void SetLine(FUNC *func, TUPLE *t)
{
    if (t && t->f10) {
        g_107ac360 = t->f10;
        g_107ac354 = t->f10 + func->f24;
    }
}

void fn_1071025d(FUNC *func, TUPLE *t, BLOCK *block)
{
    TUPLE *symbol;
    TUPLE *constant;
    TUPLE *leaf;
    TUPLE *use;
    TUPLE *found;
    TUPLE *place;
    TUPLE *prev;
    TUPLE *compare;
    TUPLE *value;
    TUPLE *assign;
    BLOCK *target;
    BLOCK *dest;
    CASE *c;
    unsigned char condition;
    unsigned short type;
    __int64 offset;

    target = block;
    if (!target->fc)
        return;
    switch (t->f4) {
    case 0x17d:
        leaf = t->f18;
        if (IsSymbol(leaf) && leaf->f14->f14)
            return;
        leaf = leaf->next;
        if (IsSymbol(leaf) && leaf->f14->f14)
            return;
        found = fn_107034c5(t, &use);
        if (found->f8 != 0x11)
            return;
        condition = found->condition;
        if (condition != 2 && condition != 1)
            return;
        leaf = t->f18;
        if (!IsConstant(leaf)) {
            symbol = leaf;
            constant = leaf->next;
        } else {
            if (IsConstant(leaf->next))
                return;
            symbol = leaf->next;
            constant = leaf;
        }
        if (constant->f8 != 7)
            return;
        if (!IsSymbol(symbol))
            return;
        if (symbol->f14->f14)
            return;
        if (condition == 1) {
            place = found->f18->f14->f32;
            target = place->block;
            if (!target)
                target = fn_1073755a(place, 0x19)->block;
        } else {
            target = block->next;
            place = target->f1c;
        }
        if (!target->f8 || target->f8->f4)
            return;
        if (!block->fc->f0)
            return;
        offset = constant->value;
        value = 0;
        for (prev = found->fc; prev != t; prev = prev->fc) {
            switch (prev->f4) {
            case 0x15b:
                if (fn_10703101(symbol, prev->f1c))
                    return;
                value = prev->f18;
                break;
            case 0x16d:
                if (fn_10703101(value, prev->f1c))
                    return;
                leaf = prev->f18;
                if (fn_10703101(symbol, leaf))
                    return;
                if (leaf->next->f8 != 7)
                    return;
                offset += leaf->next->value;
                break;
            case 0x16e:
                if (fn_10703101(value, prev->f1c))
                    return;
                leaf = prev->f18;
                if (fn_10703101(symbol, leaf))
                    return;
                if (leaf->next->f8 != 7)
                    return;
                offset -= leaf->next->value;
                break;
            default:
                return;
            }
        }
        if (offset != constant->value) {
            constant = fn_10701ed1(constant);
            constant->value = offset;
        }
        SetLine(func, fn_1070132e(place));
        assign = fn_10701dd3(0x15b, t->fa, symbol, constant, fn_107023ea, place);
        assign->f13 = 1;
        fn_1070d901(assign, 1);
        break;
    case 0x18d:
        leaf = t->f18;
        if (IsSymbol(leaf) && leaf->f14->f4 == 3) {
            prev = t->fc;
            if (prev->f4 == 0x15b && !fn_10703101(prev->f1c, leaf))
                leaf = prev->f18;
        }
        if (IsSymbol(leaf) && leaf->f14->f14)
            return;
        if (leaf->f8 == 7)
            return;
        c = t->f24;
        type = leaf->fa;
        for (; c; c = c->next) {
            if (c->fc != c->f10)
                continue;
            place = c->f14;
            dest = place->block;
            if (!dest->f8 || dest->f8->f4)
                continue;
            if (place->f1c->next)
                continue;
            SetLine(func, fn_1070132e(place));
            offset = fn_10701c03(c->fc, type);
            constant = fn_10701bcd(type, offset);
            assign = fn_10701dd3(0x15b, type, leaf, constant, fn_107023ea, place);
            assign->f13 = 1;
            fn_1070d901(assign, 1);
        }
        break;
    default:
        leaf = t->f18;
        prev = t->fc;
        if (!IsSymbol(leaf))
            return;
        if (!prev || prev->f4 != 0x18f)
            return;
        compare = prev->fc;
        if (!compare || compare->f4 != 0x17d)
            return;
        if (fn_10703101(leaf, prev->f1c))
            return;
        value = prev->f18;
        if (fn_10703101(value, compare->f1c))
            return;
        if (prev->f20 != 1)
            return;
        if (value->next->f8 != 7 || value->next->next->f8 != 7)
            return;
        if (!value->next->value || value->next->next->value)
            return;
        leaf = compare->f18;
        if (leaf->f8 == 7 && leaf->next->f8 == 7)
            return;
        if (leaf->f8 == 7) {
            constant = leaf;
            symbol = leaf->next;
        } else {
            symbol = leaf;
            constant = leaf->next;
        }
        if (!IsSymbol(symbol))
            return;
        if (symbol->f14->f14)
            return;
        if (!t->next)
            return;
        SetLine(func, fn_1070132e(t));
        assign = fn_10701dd3(0x15b, compare->fa, symbol, constant, fn_107023ea, t);
        assign->f13 = 1;
        fn_1070d901(assign, 1);
        break;
    }
}
