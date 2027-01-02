// 0x1074c92b OPEN flags=/O2 /Gr /Oa size=1590
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int f0; unsigned char f4; };
struct REG { int f0; unsigned char f4; unsigned char f5; short unk6; int unk8[2]; REG *f10; int unk14[2]; int f1c; int unk20[2]; struct BLOCK *f28; int unk2c; struct BLOCK *f30; int unk34; struct TUPLE *f38; };
struct SET { int f0; };
struct TUPLE {
    TUPLE *f0;
    int f4;
    unsigned char f8;
    unsigned char f9;
    unsigned short fa;
    TUPLE *fc;
    union { unsigned short f10; struct { unsigned char unk10; unsigned char f11; } b; };
    unsigned short unk12;
    union { SYM *f14; SET *split; };
    union { TUPLE *f18; REG *reg; };
    TUPLE *f1c;
    int unk20[2];
    TUPLE *f28;
    TUPLE *f2c;
};
struct EDGE { int f0; EDGE *f4; struct BLOCK *f8; };
struct BLOCK {
    BLOCK *f0;
    int f4;
    EDGE *f8;
    int unkc[3];
    int f18;
    TUPLE *f1c;
    TUPLE *f20;
    SET *f24;
    int unk28[6];
    SET *f40;
    SET *f44;
    int unk48[9];
    short unk6c;
    short f6e;
};
struct USE { USE *f0; TUPLE *f4; };

extern int g_107ac0b0;
SET *fn_107015e7(SET *);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
TUPLE *fn_10701ed1(TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
int fn_10702317(SET *, int);
int fn_107025f1(TUPLE *, TUPLE *);
void fn_1070285f(SET *);
void fn_10702b18(SET *, SET *);
int fn_107119c2(REG *, TUPLE *);
int fn_107119dc(REG *, TUPLE *);
TUPLE *fn_10711a0f(TUPLE *, TUPLE *, SYM *);
int fn_10711ecd(SET *, SET *);
USE *fn_10711ff8(void);
void fn_10712019(USE *);
BLOCK *fn_10712044(TUPLE *);
int fn_10714ffd(SET *);

#define REACHED 0x00100000
#define AVAILABLE 0x00200000
#define REFERENCED 0x00400000
#define SPLIT 0x00800000
__inline int Mentions(TUPLE *tuple, REG *reg)
{
    return tuple->f8 == 1 && tuple->reg == reg;
}

void fn_1074c92b(REG *reg)
{
    TUPLE *def;
    TUPLE *tuple;
    TUPLE *operand;
    BLOCK *block;
    TUPLE *copied;
    BLOCK *extend;
    EDGE *edge;
    int blockDepth;
    SET *sources;
    int reached;
    TUPLE *memory;
    BLOCK *next;
    TUPLE *instruction;
    SET *missing;
    USE *site;
    USE *uses;
    USE *use;
    REG *source;
    TUPLE *copy;
    int depth;
    int uncoloured;
    int addressUncoloured;
    int live;


    def = reg->f38;
    depth = fn_10712044(def)->f6e;
    sources = 0;
    memory = 0;
    uncoloured = 0;
    addressUncoloured = 0;
    for (operand = def->f18; operand; operand = operand->f0) {
        if (operand->f8 == 1) {
            if (operand->f14->f4 != 0xd) {
                if (!sources)
                    sources = fn_1070189b(6);
                source = operand->reg;
                fn_107018fc(sources, source->f1c);
                if (!source->f10) {
                    if (source->f5 & 0x80) {
                        fn_1070285f(sources);
                        return;
                    }
                    uncoloured++;
                }
            }
        } else if (operand->f8 == 2 || operand->f8 == 6) {
            if (operand->f8 == 6) {
                if (operand->f28 && operand->f28->reg->f4 == 2 && !operand->f28->reg->f10)
                    addressUncoloured = 1;
                if (operand->f2c && operand->f2c->reg->f4 == 2 && !operand->f2c->reg->f10)
                    addressUncoloured = 1;
            }
            memory = operand;
        }
    }
    if (uncoloured > 1) {
        fn_1070285f(sources);
        return;
    }
    block = reg->f28;
    if (block != reg->f30) {
        for (;;) {
            block->f18 &= ~(SPLIT | REFERENCED | REACHED);
            for (tuple = block->f1c; tuple != block->f20; tuple = tuple->f0) {
                if (!(tuple->f9 & 1)) {
                    if (tuple->f8 == 0x1b && fn_10702317(tuple->split, reg->f1c))
                        block->f18 = block->f18 & ~REFERENCED | SPLIT;
                } else if (!(block->f18 & REFERENCED)) {
                    if (fn_107119c2(reg, tuple))
                        block->f18 |= REFERENCED;
                    else if (!(block->f18 & REFERENCED) && fn_107119dc(reg, tuple))
                        block->f18 |= REFERENCED;
                }
            }
            if (block->f18 & REFERENCED)
                block->f18 |= AVAILABLE;
            else
                block->f18 &= ~AVAILABLE;
            if (block == reg->f30)
                break;
            block = block->f0;
        }
        do {
            live = 0;
            for (next = reg->f28->f0;; next = next->f0) {
                reached = next->f18;
                if (!(reached & REACHED)) {
                    for (edge = next->f8; edge; edge = edge->f4)
                        if (!(edge->f8->f18 & AVAILABLE))
                            break;
                    if (!edge) {
                        reached |= REACHED;
                        next->f18 = reached;
                        if (!(reached & SPLIT)) {
                            next->f18 = reached | AVAILABLE;
                            live = 1;
                        }
                    }
                }
                if (next == reg->f30)
                    break;
            }
        } while (live);
    } else
        block->f18 &= ~REACHED;
    uses = 0;
    extend = 0;
    for (block = reg->f28;; block = block->f0) {
        reached = block->f18 & REACHED;
        live = fn_10702317(block->f40, reg->f1c);
        blockDepth = block->f6e;
        for (instruction = block->f1c; instruction != block->f20; instruction = instruction->f0) {
            if (!(instruction->f9 & 1)) {
                if (instruction->f8 == 0x1b && fn_10702317(instruction->split, reg->f1c))
                    reached = 0;
                continue;
            }
            if (!reached) {
                if (fn_107119c2(reg, instruction)) {
                    live = reached = 1;
                    continue;
                }
                for (operand = instruction->f18; operand; operand = operand->f0) {
                    if (!Mentions(operand, reg))
                        continue;
                    if (addressUncoloured && g_107ac0b0 && blockDepth > depth) {
                        if (sources)
                            fn_1070285f(sources);
                        if (uses)
                            fn_10712019(uses);
                        return;
                    }
                    if (sources && fn_10702317(block->f40, reg->f1c)) {
                        missing = fn_107015e7(sources);
                        fn_10702b18(missing, block->f40);
                        if (missing->f0) {
                            if (extend || instruction != block->f1c->f0 || block->f8->f4 ||
                                !fn_10711ecd(block->f8->f8->f44, sources) || fn_10714ffd(sources) != 1 ||
                                !instruction->f1c || instruction->f1c->f8 != 1 || instruction->f1c->reg->f4 != 2 ||
                                !fn_10702317(sources, instruction->f1c->reg->f1c)) {
                                fn_1070285f(missing);
                                fn_1070285f(sources);
                                if (uses)
                                    fn_10712019(uses);
                                return;
                            }
                            extend = block;
                        }
                        fn_1070285f(missing);
                    }
                    use = fn_10711ff8();
                    use->f4 = instruction;
                    use->f0 = uses;
                    uses = use;
                    if (!(operand->b.f11 & 0x10))
                        reached = 1;
                    else
                        live = 0;
                }
            }
            if (live) {
                if (sources) {
                    for (operand = instruction->f1c; operand; operand = operand->f0)
                        if (operand->f8 == 1 && operand->reg->f4 == 2 && fn_10702317(sources, operand->reg->f1c)) {
                            fn_1070285f(sources);
                            if (uses)
                                fn_10712019(uses);
                            return;
                        }
                }
                if (memory) {
                    for (operand = instruction->f1c; operand; operand = operand->f0)
                        if (fn_107025f1(operand, memory)) {
                            if (sources)
                                fn_1070285f(sources);
                            if (uses)
                                fn_10712019(uses);
                            return;
                        }
                }
                for (operand = instruction->f18; operand; operand = operand->f0)
                    if (Mentions(operand, reg) && (operand->b.f11 & 0x10))
                        live = reached = 0;
            }
        }
        if (block == reg->f30)
            break;
    }
    if (!uses) {
        if (sources)
            fn_1070285f(sources);
        return;
    }
    if (sources) {
        for (site = uses; site; site = site->f0) {
            for (tuple = site->f4->fc; tuple->f8 != 0x19; tuple = tuple->fc) {
                if (!(tuple->f9 & 1))
                    continue;
                for (operand = tuple->f18; operand; operand = operand->f0) {
                    if (operand->f8 == 1 && operand->reg->f4 == 2 && (operand->b.f11 & 0x10) &&
                        fn_10702317(sources, operand->reg->f1c)) {
                        fn_1070285f(sources);
                        fn_10712019(uses);
                        return;
                    }
                }
            }
        }
        fn_1070285f(sources);
    }
    for (site = uses; site; site = site->f0) {
        copy = fn_10701ed1(def);
        tuple = site->f4;
        copy->f10 = tuple->f10;
        for (copied = copy->f18; copied; copied = copied->f0)
            if (copied->f8 == 1 && copied->f14->f4 == 0xd)
                copied = fn_10711a0f(copy, copied, copied->f14);
        fn_10702120(tuple, copy);
        fn_10712044(site->f4)->f18 |= 0x40000;
    }
    fn_10712019(uses);
    reg->f5 |= 0x10;
    if (extend) {
        for (operand = def->f18; operand; operand = operand->f0)
            if (operand->f8 == 1 && operand->reg->f4 == 2 && operand->f14->f4 != 0xd)
                break;
        source = operand->reg;
        fn_107018fc(extend->f40, source->f1c);
        if (source->f10)
            fn_107018fc(extend->f24, source->f10->f1c);
        for (operand = extend->f1c->f0->f18; operand; operand = operand->f0) {
            if (operand->f8 == 1 && operand->reg == source) {
                operand->b.f11 |= 0x10;
                return;
            }
        }
    }
}
