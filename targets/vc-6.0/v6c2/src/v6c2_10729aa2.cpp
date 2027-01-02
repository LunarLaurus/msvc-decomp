// 0x10729aa2 OPEN flags=/O2 /Gr size=1511
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE;
struct LIST { LIST *f0; void *f4; };
struct SYM {
    int f0;
    unsigned char f4;
    unsigned char unk5[2];
    unsigned char f7;
    SYM *f8;
    int unkc[2];
    TUPLE *f14;
    int unk18;
    int f1c;
    int unk20[3];
    SYM *f2c;
    int unk30[6];
    LIST *f48;
    LIST *f4c;
    LIST *f50;
};
struct TUPLE {
    TUPLE *f0;
    int f4;
    unsigned char f8;
    unsigned char f9;
    unsigned short fa;
    TUPLE *fc;
    union { unsigned short line; unsigned char f10; };
    unsigned char unk12;
    unsigned char f13;
    SYM *f14;
    TUPLE *f18;
    TUPLE *f1c;
    union { TUPLE *f20; unsigned short intrinsic; };
    int f24;
    TUPLE *f28;
    TUPLE *f2c;
};
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { int unk0[2]; GRAPH *f8; int unkc[6]; int f24; };

typedef void (*INSERT)(TUPLE *, TUPLE *);
typedef int (*VISIT)(TUPLE *, int *);
extern int g_1079f0f4;
extern short g_107ac360;
extern int g_107ac128;
extern int g_107ac354;
extern SYM *g_107ae1d0;
extern LIST *g_107ae1d8;
int fn_107012f4(TUPLE *);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, INSERT, TUPLE *);
int fn_1070189b(int);
void fn_107018fc(int, int);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, INSERT, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
TUPLE *fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
int fn_107034d4(TUPLE *);
void fn_10706284(TUPLE *, unsigned short);
void fn_1070ba3f(TUPLE *, TUPLE *);
void fn_1070bd13(TUPLE *, SYM *);
void fn_1070d1e3(void);
void fn_1070d249(void);
TUPLE *fn_107272fd(TUPLE *);
void fn_107290d6(TUPLE *);
void fn_1072919d(TUPLE *, TUPLE *);
int fn_1074bd91(TUPLE *, VISIT);
int fn_1074be05(TUPLE *, int *);
int fn_1074be5d(TUPLE *, int *);
void fn_10765641(TUPLE *, unsigned short, int);
void fn_1077e473(TUPLE *, TUPLE *);

#define IsKind(t, kinds) (1 << (t)->f8 & (kinds))
#define IsSymRef(t) IsKind(t, 6)
#define IsSingleDef(t) (IsSymRef(t) && (t)->f14->f14)

__inline LIST *Push(LIST *list, void *data)
{
    LIST *node;

    if (!g_107ae1d8)
        fn_1070d249();
    node = g_107ae1d8;
    g_107ae1d8 = node->f0;
    node->f4 = data;
    node->f0 = list;
    return node;
}

__inline void Note(SYM *sym)
{
    if (!sym->f2c) {
        sym->f2c = g_107ae1d0;
        g_107ae1d0 = sym;
    }
}

void fn_10729aa2(FUNC *func)
{
    TUPLE *tuple;
    TUPLE *next;
    TUPLE *end;
    TUPLE *leaf;
    TUPLE *load;
    TUPLE *temp;
    TUPLE *copy;
    TUPLE *expression;
    TUPLE *value;
    TUPLE *previous;
    TUPLE *base;
    TUPLE *index;
    SYM *target;
    SYM *source;
    SYM *sym;
    int first;
    unsigned short type;

    g_1079f0f4 = fn_1070189b(4);
    fn_1070d1e3();
    end = func->f8->f4->f20;
    for (tuple = func->f8->f0->f1c->f0; tuple != end; tuple = next) {
        next = tuple->f0;
        if (!(tuple->f9 & 1) || tuple->f4 == 0x15d)
            continue;
        if (g_107ac128 && tuple->f4 == 0x15b && IsSingleDef(tuple->f1c) && tuple->f18->f8 == 3)
            tuple->f4 = 0x169;
        if (tuple->line) {
            g_107ac360 = tuple->line;
            g_107ac354 = func->f24 + tuple->line;
        }
        for (leaf = tuple->f18; leaf; leaf = leaf->f0) {
            if (IsKind(leaf, 0x60) && leaf->f4 != 0x14c) {
                value = fn_10701bcd(0x2004, leaf->f24);
                load = fn_10701500(0x15d, 0x2004, value, fn_10702120, tuple);
                leaf->f4 = 0x14c;
                if (tuple->f13 == 0x11)
                    load->f13 = 0x11;
                leaf->f24 = 0;
                leaf->f28 = fn_10701ed1(load->f1c);
                leaf->f28->f10 |= 0x20;
                leaf->f28->f10 |= 0x10;
                fn_1077e473(tuple, leaf);
            }
        }
        for (leaf = tuple->f1c; leaf; leaf = leaf->f0) {
            if (IsKind(leaf, 0x60) && leaf->f4 != 0x14c) {
                value = fn_10701bcd(0x2004, leaf->f24);
                load = fn_10701500(0x15d, 0x2004, value, fn_10702120, tuple);
                if (tuple->f13 == 0x11)
                    load->f13 = 0x11;
                leaf->f4 = 0x14c;
                leaf->f24 = 0;
                leaf->f28 = fn_10701ed1(load->f1c);
                leaf->f28->f10 |= 0x20;
                leaf->f28->f10 |= 0x10;
                fn_1077e473(tuple, leaf);
            }
        }
        if (tuple->f4 == 0x15b && tuple->f1c->f8 == 2 && tuple->f1c->f14->f8->f8->f0)
            fn_107018fc(g_1079f0f4, tuple->f1c->f14->f8->f1c);
        if (tuple->f4 == 0x16b) {
            tuple->f8 = 0xc;
            tuple->f4 = 0x15b;
            switch (tuple->fa & 0xfff) {
            case 1:
            case 2:
            case 4:
                type = tuple->fa & 0xfff | 0x2000;
                fn_10706284(tuple->f1c, type);
                if (IsSingleDef(tuple->f1c))
                    fn_1070bd13(tuple->f1c, tuple->f1c->f14);
                fn_10706284(tuple->f18, type);
                if (IsSingleDef(tuple->f18))
                    fn_1070bd13(tuple->f18, tuple->f18->f14);
                tuple->fa = type;
                break;
            }
        }
        if ((tuple->fa & 0xf000) != 0x5000) {
            if (tuple->f4 == 0x15b) {
                if (IsSymRef(tuple->f1c) && tuple->f1c->f14->f4 == 3 && IsSymRef(tuple->f18) && tuple->f18->f14->f4 == 3)
                    tuple->f1c->f14->f7 |= tuple->f18->f14->f7 & 2;
                leaf = tuple->f1c;
                if (leaf->f8 == 2 || tuple->f18->f8 == 2) {
                    target = 0;
                    if (IsSymRef(leaf) && leaf->f14->f4 == 3 && !leaf->f14->f14) {
                        target = leaf->f14->f8;
                        Note(target);
                        target->f4c = Push(target->f4c, tuple);
                    }
                    source = 0;
                    leaf = tuple->f18;
                    if (IsSymRef(leaf) && leaf->f14->f4 == 3 && !leaf->f14->f14) {
                        source = leaf->f14->f8;
                        Note(source);
                        source->f50 = Push(source->f50, tuple);
                    }
                    if (target && source)
                        source->f48 = Push(source->f48, target);
                }
            } else {
                leaf = tuple->f1c;
                if (leaf && !IsSingleDef(leaf) && IsSymRef(leaf) && leaf->f14->f4 == 3) {
                    type = leaf->fa;
                    if ((type & 0xf000) != 0x5000) {
                        temp = fn_10702a51(type);
                        copy = fn_10701dd3(0x15b, type, leaf, temp, fn_107023ea, tuple);
                        if (tuple->f13 == 0x11)
                            copy->f13 = 0x11;
                        fn_10702c7b(tuple, leaf, temp);
                        temp->f14->f14 = tuple;
                        copy->f9 |= 0x40;
                        next = copy;
                    }
                }
            }
            first = 1;
            for (leaf = tuple->f18; leaf; leaf = leaf->f0) {
                if (leaf->f10 & 0x20 && leaf->f10 & 0x40 && !IsSingleDef(leaf)) {
                    load = fn_10701500(0x15d, leaf->fa, leaf, fn_10702120, tuple);
                    if (tuple->f13 == 0x11)
                        load->f13 = 0x11;
                    leaf = fn_10702130(tuple, leaf, load->f1c);
                }
                if (tuple->f4 != 0x15b && !IsSingleDef(leaf) && IsSymRef(leaf) && leaf->f14->f4 == 3) {
                    type = leaf->fa;
                    if ((type & 0xf000) != 0x5000) {
                        temp = fn_10702a51(type);
                        copy = fn_10701dd3(0x15b, type, temp, leaf, fn_10702120, tuple);
                        sym = leaf->f14->f8;
                        Note(sym);
                        sym->f50 = Push(sym->f50, copy);
                        if (tuple->f13 == 0x11)
                            copy->f13 = 0x11;
                        leaf = fn_10702130(tuple, leaf, temp);
                        temp->f14->f14 = copy;
                        if (first) {
                            next = copy;
                            first = 0;
                        }
                        copy->f9 |= 0x40;
                    }
                }
            }
            if (tuple->f4 == 0x15b && IsSingleDef(tuple->f1c) && tuple->f18->f8 == 6)
                tuple->f4 = 0x15d;
            else {
                for (leaf = tuple->f18; leaf; leaf = leaf->f0) {
                    if (IsKind(leaf, 0x7e) && (leaf->f8 == 6 || leaf->f10 & 0x40 && !IsSingleDef(leaf))) {
                        load = fn_10701500(0x15d, leaf->fa, leaf, fn_10702120, tuple);
                        if (leaf->f8 == 6)
                            sym = leaf->f28->f14->f8;
                        else
                            sym = leaf->f14->f8;
                        if (sym->f4 == 3 && !sym->f14) {
                            Note(sym);
                            sym->f50 = Push(sym->f50, load);
                        }
                        if (tuple->f13 == 0x11)
                            load->f13 = 0x11;
                        leaf = fn_10702130(tuple, leaf, load->f1c);
                        fn_107290d6(load);
                    }
                }
            }
            fn_107290d6(tuple);
        }
        switch (tuple->f8) {
        case 0x14:
            switch (tuple->f4) {
            case 0x1ab:
                if (!tuple->f20)
                    break;
                for (expression = fn_107272fd(tuple->f20); expression && expression->f4 != 0x1ac;
                     expression = expression->fc)
                    ;
                value = expression->f18;
                if ((IsSymRef(value) && value->f14->f4 == 3 && !value->f14->f14) || fn_107034d4(value)) {
                    fn_107020fe(tuple);
                    continue;
                }
                if (IsSingleDef(value)) {
                    if (!fn_1074bd91(value->f14->f14, fn_1074be05)) {
                        fn_107020fe(tuple);
                        continue;
                    }
                } else if (value->f8 == 6 && (!(base = value->f28) || IsSingleDef(base)) &&
                           (!(index = value->f2c) || IsSingleDef(index))) {
                    if (!fn_1074bd91(base->f14->f14, fn_1074be05)) {
                        fn_107020fe(tuple);
                        continue;
                    }
                }
                previous = tuple->fc;
                tuple->f13 = 0x11;
                if (IsSingleDef(value)) {
                    fn_1074bd91(value->f14->f14, fn_1074be5d);
                    fn_1072919d(tuple, value->f14->f14);
                } else if (value->f8 == 6 && (!(base = value->f28) || IsSingleDef(base)) &&
                           (!(index = value->f2c) || IsSingleDef(index))) {
                    fn_1074bd91(base->f14->f14, fn_1074be5d);
                    fn_1072919d(tuple, base->f14->f14);
                }
                fn_1070ba3f(expression, value);
                fn_10702967(tuple, value);
                fn_107012f4(tuple->f20);
                tuple->f20 = 0;
                next = previous->f0;
                break;
            case 0x19e:
                leaf = tuple->f18;
                if (leaf && IsSingleDef(leaf) && leaf->f14->f14->f4 == 0x17d)
                    leaf->f14->f14->f4 = 0x16e;
                break;
            }
            break;
        case 0x12:
            if (tuple->f8 == 0x12) {
                switch (tuple->intrinsic) {
                case 0xac:
                case 0xad:
                    fn_10765641(tuple, 0x2001, 1);
                    break;
                }
            }
            break;
        }
    }
}
