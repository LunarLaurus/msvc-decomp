// 0x10709ad3 OPEN flags=/O2 /Gr /Ow size=1084
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptRebuildTuples in the debug symbols of a later release of this program.
struct TUPLE;
struct SYM {
    int unk0[2];
    SYM *f8;
    int fc;
    int unk10;
    TUPLE *f14;
};

struct TUPLE {
    TUPLE *f0;
    int f4;
    unsigned char f8;
    unsigned char unk9;
    unsigned short fa;
    TUPLE *fc;
    unsigned char f10;
    unsigned char unk11;
    unsigned char f12;
    unsigned char unk13;
    SYM *f14;
    TUPLE *f18;
    TUPLE *f1c;
    int unk20[2];
    TUPLE *f28;
    TUPLE *f2c;
};

extern TUPLE *g_1079f1a0;
void fn_1070130c(TUPLE *);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
void fn_10701b9d(TUPLE *);
void fn_10701d3f(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
void fn_1070596a(SYM *);
TUPLE *fn_107059c8(TUPLE *);
void fn_1070782e(TUPLE *);
int fn_10708948(TUPLE *);
TUPLE *fn_10709ad3(TUPLE *);
int fn_10709f1f(TUPLE *);
TUPLE *fn_10709f45(TUPLE *);
int fn_1070af30(TUPLE *, TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_1070b48d(TUPLE **, unsigned short, TUPLE **);
TUPLE *fn_1070ba29(TUPLE *);
void fn_1077e473(TUPLE *, TUPLE *);

#define KINDBIT(t) (1 << (t)->f8)
#define IS_LEAF(t) (KINDBIT(t) & 0xffe)
#define IS_MEM(t) (KINDBIT(t) & 0x60)
#define HAS_DEF(t) ((KINDBIT(t) & 6) && (t)->f14->f14)
#define MEM_HAS_DEF(base, index) \
    ((!(base) || HAS_DEF(base)) && (!(index) || HAS_DEF(index)) && (base) != (index))

__inline void SetDef(TUPLE *dst, TUPLE *def)
{
    SYM *sym = dst->f14;

    if (sym->f8->fc)
        fn_1070178e(sym, def);
    else
        sym->f14 = def;
}

__inline void ChangeType(TUPLE *&leaf, unsigned short type)
{
    leaf->f14 = fn_10705656(leaf->f14, type, type & 0xfff, 0);
    leaf->fa = type;
}

__inline void ChangeTypeTo(TUPLE *&leaf, TUPLE *tuple)
{
    leaf->f14 = fn_10705656(leaf->f14, tuple->fa, tuple->fa & 0xfff, 0);
    leaf->fa = tuple->fa;
}

__inline void ReplaceDst(TUPLE *tuple, TUPLE *old, TUPLE *&dst)
{
    fn_1070596a(old->f14->f8);
    fn_10702c7b(tuple, old, dst);
}

TUPLE *fn_10709ad3(TUPLE *tree)
{
    TUPLE *leaf;
    TUPLE *result;
    TUPLE *list;
    TUPLE *tuple;
    TUPLE *operand;
    int op;
    TUPLE *next;
    TUPLE *first;
    TUPLE *second;
    TUPLE *base;
    TUPLE *index;
    TUPLE *def;
    int limit;
    int count;

    if (tree->f12 == 1) {
        fn_10701d3f(tree);
        if (tree->f8 == 0xe || tree->f8 == 0x12)
            tree->f18 = fn_1070ba29(tree->f18);
        if (fn_10709f1f(tree) && fn_1070af30(tree->f18, tree->f18->f0) > 0 && (tree->fa & 0xf000) != 0x4000) {
            first = tree->f18;
            second = first->f0;
            if (HAS_DEF(second)) {
                leaf = fn_10709ad3(second->f14->f14);
                if (IS_LEAF(leaf)) {
                    if (second->fa != leaf->fa)
                        ChangeType(leaf, second->fa);
                    fn_10702130(tree, second, leaf);
                }
            } else if (IS_MEM(second)) {
                if (MEM_HAS_DEF(second->f28, second->f2c)) {
                    leaf = fn_10709ad3(second->f28->f14->f14);
                    if (IS_LEAF(leaf)) {
                        fn_10701b9d(second->f28);
                        second->f28 = leaf;
                        fn_1077e473(tree, second);
                    }
                }
            }
            if (HAS_DEF(first)) {
                leaf = fn_10709ad3(first->f14->f14);
                if (IS_LEAF(leaf)) {
                    if (first->fa != leaf->fa)
                        ChangeType(leaf, first->fa);
                    fn_10702130(tree, first, leaf);
                }
            } else if (IS_MEM(first)) {
                if (MEM_HAS_DEF(first->f28, first->f2c)) {
                    leaf = fn_10709ad3(first->f28->f14->f14);
                    if (IS_LEAF(leaf)) {
                        fn_10701b9d(first->f28);
                        first->f28 = leaf;
                        fn_1077e473(tree, first);
                    }
                }
            }
        } else {
            for (operand = tree->f18; operand; operand = next) {
                next = operand->f0;
                if (HAS_DEF(operand)) {
                    leaf = fn_10709ad3(operand->f14->f14);
                    if (IS_LEAF(leaf)) {
                        if (operand->fa != leaf->fa)
                            ChangeTypeTo(leaf, operand);
                        fn_10702130(tree, operand, leaf);
                    }
                }
            }
        }
        if (tree->f8 == 0xe || tree->f8 == 0x12)
            tree->f18 = fn_1070ba29(tree->f18);
        fn_10702120(g_1079f1a0, tree);
        return tree;
    }
    result = tree->f1c;
    result->f10 &= ~0x10;
    leaf = fn_10702a51(result->fa);
    tree->f1c = fn_107059c8(leaf);
    SetDef(tree->f1c, tree);
    if (tree->f4 == 0x190) {
        limit = 0;
        for (leaf = tree->f18; leaf; leaf = leaf->f0)
            limit++;
    } else if (tree->f4 == 0x18f)
        limit = 3;
    else
        limit = fn_10708948(tree) ? 1 : 2;
    list = tree->f18;
    count = 0;
    tree->f18 = 0;
    if (fn_10709f1f(tree) && fn_1070af30(list, list->f0) > 0 && (tree->fa & 0xf000) != 0x4000) {
        tuple = tree;
        second = fn_10709f45(list->f0);
        first = fn_10709f45(list);
        second->f0 = 0;
        first->f0 = 0;
        fn_10702967(tree, first);
        fn_10702967(tree, second);
    } else {
        op = tree->f4;
        tuple = tree;
        for (; list; list = next) {
            next = list->f0;
            list->f0 = 0;
            if (count == limit) {
                fn_10701d3f(tuple);
                fn_10702120(g_1079f1a0, tuple);
            }
            leaf = fn_10709f45(list);
            if (count == limit) {
                tuple = fn_1070b338(op, tree->fa, tuple->f1c, leaf, 0, 0);
                count = 2;
            } else if (op == 0x15f) {
                tuple = fn_1070b48d(&leaf, tuple->fa, &g_1079f1a0->fc);
                fn_10701b9d(tree);
                if (!tuple) {
                    if (HAS_DEF(leaf) && HAS_DEF(result)) {
                        def = leaf->f14->f14;
                        if (!(leaf->f10 & 0x10))
                            fn_10701b9d(leaf);
                        leaf = fn_10701ed1(result);
                        leaf->f14 = fn_10705656(leaf->f14, def->fa, def->fa & 0xfff, 0);
                        leaf->fa = def->fa;
                        ReplaceDst(def, def->f1c, leaf);
                        SetDef(leaf, def);
                        return result;
                    }
                    tuple = fn_10701500(0x15b, leaf->fa, leaf, 0, 0);
                } else {
                    if (tuple != leaf->f14->f14) {
                        fn_10701d3f(tuple);
                        tuple = leaf->f14->f14;
                    }
                }
                count++;
                fn_1070130c(tuple);
                fn_1070782e(tuple);
            } else {
                fn_10702967(tuple, leaf);
                count++;
            }
        }
    }
    ReplaceDst(tuple, tuple->f1c, result);
    if (HAS_DEF(result))
        SetDef(result, tuple);
    else if (IS_MEM(result)) {
        if (MEM_HAS_DEF(result->f28, result->f2c)) {
            fn_10709f45(result);
            result->f10 |= 0x10;
        }
    }
    fn_10701d3f(tuple);
    fn_10702120(g_1079f1a0, tuple);
    return tuple;
}
