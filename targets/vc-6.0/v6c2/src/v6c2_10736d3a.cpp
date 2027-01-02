// 0x10736d3a OPEN flags=/O2 /Gr /Oa size=1842
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MscShrinkWrap in the debug symbols of a later release of this program.
struct BLOCK;
struct ARC { ARC *f0; ARC *f4; BLOCK *f8; BLOCK *fc; };
struct REG { int f0; unsigned char f4; unsigned char f5; short unk6; REG *f8; int unkc[4]; int f1c; int unk20[13]; };
struct TUPLE {
    TUPLE *f0;
    int f4;
    unsigned char f8;
    unsigned char f9;
    short unka;
    TUPLE *fc;
    int unk10[2];
    union { TUPLE *f18; REG *reg; };
    TUPLE *f1c;
    int f20;
};
struct LOOP { int unk0[2]; LOOP *f8; int unkc[2]; BLOCK *f14; };
struct BLOCK {
    BLOCK *f0;
    BLOCK *f4;
    ARC *f8;
    ARC *fc;
    int unk10[3];
    TUPLE *f1c;
    TUPLE *f20;
    int unk24[2];
    int f2c;
    int unk30[2];
    int f38;
    int f3c;
    int unk40[10];
    LOOP *f68;
    short f6c;
};
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { int unk0[2]; GRAPH *f8; int unkc[10]; int f34; };
struct LOC { ARC *f0; BLOCK *f4; LOC *f8; };

extern "C" void *__cdecl memset(void *, int, unsigned int);
extern int g_10799014;
extern REG g_107ac730[];
extern short g_107ac360;
TUPLE *fn_10701367(TUPLE *);
TUPLE *fn_1070138e(TUPLE *);
void fn_107048db(FUNC *);
void fn_1070490f(FUNC *);
void fn_10704991(FUNC *);
void fn_107049b5(FUNC *);
void fn_10704fcf(FUNC *);
BLOCK *fn_10713cd3(FUNC *, ARC *, BLOCK *, BLOCK *);
TUPLE *fn_10713f53(TUPLE *, REG *);
TUPLE *fn_1071404c(TUPLE *, REG *);
void fn_107364cd(FUNC *, LOC **, LOC **);
void fn_1073746c(TUPLE *, BLOCK *);
TUPLE *fn_10739ec6(FUNC *, REG *, TUPLE *);
TUPLE *fn_10739f30(REG *, TUPLE *);

__inline int GatherLiveness(FUNC *func, TUPLE *entry, int mask)
{
    BLOCK *block;
    TUPLE *tuple;
    ARC *arc;
    LOOP *loop;

    for (block = func->f8->f0; block; block = block->f0)
        block->f2c = 0;
    for (block = func->f8->f0; block; block = block->f0) {
        if (block->f6c == 1)
            tuple = entry;
        else
            tuple = block->f1c->f0;
        for (; tuple != block->f20->fc->f0; tuple = tuple->f0) {
            if (tuple->f9 & 1) {
                fn_1073746c(tuple, block);
                if (tuple->f8 == 0x13) {
                    for (arc = block->fc; arc; arc = arc->f0)
                        fn_1073746c(tuple, arc->fc);
                }
                if (tuple->f4 == 1 && tuple->f18->f8 == 1 && tuple->f18->reg->f8 == &g_107ac730[5] &&
                    (func->f34 & 0x10 || tuple->f1c->f8 != 1 || tuple->f1c->reg->f8 != &g_107ac730[6]))
                    return 0;
            }
        }
        block->f2c &= mask;
        if (block->f68) {
            for (loop = block->f68->f8; loop; loop = loop->f8)
                loop->f14->f2c |= block->f2c;
        }
    }
    return 1;
}

__inline void ReachOut(FUNC *func)
{
    BLOCK *block;
    ARC *arc;
    int old;
    int changed;

    do {
        changed = 0;
        for (block = func->f8->f4; block; block = block->f4) {
            old = block->f38;
            for (arc = block->f8; arc; arc = arc->f4)
                block->f38 |= arc->f8->f38;
            if (old != block->f38)
                changed = 1;
        }
    } while (changed);
}

__inline void ReachIn(FUNC *func)
{
    BLOCK *block;
    ARC *arc;
    int old;
    int changed;

    do {
        changed = 0;
        for (block = func->f8->f0; block; block = block->f0) {
            old = block->f3c;
            for (arc = block->fc; arc; arc = arc->f0)
                block->f3c |= arc->fc->f3c;
            if (old != block->f3c)
                changed = 1;
        }
    } while (changed);
}

TUPLE *fn_10736d3a(FUNC *func, TUPLE *entry, int *saved)
{
    LOC *saves[9];
    LOC *restores[9];
    LOC *loc;
    BLOCK *block;
    ARC *arc;
    TUPLE *tuple;
    TUPLE *before;
    int mask;
    int changed;
    int again;
    int reg;
    int other;

    *saved = 0;
    if (!func->f8->f4->f8)
        return entry;
    if (func->f34 & 1) {
        for (tuple = func->f8->f0->f1c; tuple; tuple = tuple->f0) {
            if (tuple->f8 == 0x15 && fn_10713f53(tuple, &g_107ac730[5]))
                return entry;
        }
    }
    fn_107048db(func);
    fn_1070490f(func);
    fn_10704991(func);
    fn_107049b5(func);
    fn_10704fcf(func);
    fn_10704991(func);
    mask = g_10799014;
    for (reg = 4; reg <= 8; reg++) {
        if (!(g_107ac730[reg].f5 & 0x10))
            mask &= ~(1 << reg);
    }
    if (!GatherLiveness(func, entry, mask))
        return entry;
    do {
        do {
            for (block = func->f8->f0; block; block = block->f0)
                block->f38 = block->f3c = block->f2c;
            ReachOut(func);
            ReachIn(func);
            again = 0;
            for (block = func->f8->f0; block; block = block->f0) {
                block->f38 &= block->f3c;
                if (block->f38 != block->f2c) {
                    block->f2c = block->f38;
                    again = 1;
                }
            }
        } while (again);
        memset(saves, 0, sizeof(saves));
        memset(restores, 0, sizeof(restores));
        fn_107364cd(func, saves, restores);
        changed = 0;
        for (reg = 4; reg <= 8; reg++) {
            if (saves[reg] && (saves[reg]->f8 || !saves[reg]->f4 || !restores[reg])) {
                changed = 1;
                for (loc = saves[reg]; loc; loc = loc->f8) {
                    if (loc->f0)
                        loc->f0->f8->f2c |= 1 << reg;
                    else if (!(loc->f4->f2c & 1 << reg))
                        loc->f4->f2c |= 1 << reg;
                    else {
                        for (arc = loc->f4->f8; arc; arc = arc->f4)
                            arc->f8->f2c |= 1 << reg;
                    }
                }
            }
            if (restores[reg] && (restores[reg]->f8 || !restores[reg]->f4)) {
                changed = 1;
                for (loc = restores[reg]; loc; loc = loc->f8) {
                    if (loc->f0)
                        loc->f0->fc->f2c |= 1 << reg;
                    else if (!(loc->f4->f2c & 1 << reg))
                        loc->f4->f2c |= 1 << reg;
                    else {
                        for (arc = loc->f4->fc; arc; arc = arc->f0)
                            arc->fc->f2c |= 1 << reg;
                    }
                }
            }
        }
    } while (changed);
    for (reg = 4; reg <= 8; reg++) {
        if (saves[reg]) {
            if (saves[reg]->f0) {
                if (saves[reg]->f4->f0->f6c == -1)
                    saves[reg]->f4 = saves[reg]->f4->f0;
                else {
                    saves[reg]->f4 = fn_10713cd3(func, saves[reg]->f0, saves[reg]->f0->f8, saves[reg]->f0->fc);
                    saves[reg]->f4->f2c = saves[reg]->f4->f4->f2c;
                    saves[reg]->f4->f2c &= saves[reg]->f4->f0->f2c;
                }
                saves[reg]->f0 = 0;
            }
            saves[reg]->f4->f2c |= 1 << reg;
            if (restores[reg]->f0) {
                if (restores[reg]->f4->f0->f6c == -1)
                    restores[reg]->f4 = restores[reg]->f4->f0;
                else {
                    restores[reg]->f4 = fn_10713cd3(func, restores[reg]->f0, restores[reg]->f0->f8, restores[reg]->f0->fc);
                    restores[reg]->f4->f2c = restores[reg]->f4->f4->f2c;
                    restores[reg]->f4->f2c &= restores[reg]->f4->f0->f2c;
                }
                restores[reg]->f0 = 0;
            }
            restores[reg]->f4->f2c |= 1 << reg;
        }
    }
    do {
        changed = 0;
        for (reg = 4; reg <= 8; reg++) {
            if (saves[reg]) {
                for (other = 4; other <= 8; other++) {
                    if (other != reg && saves[other]) {
                        if (!(saves[reg]->f4->f2c & 1 << other) && restores[reg]->f4->f2c & 1 << other) {
                            for (block = saves[reg]->f4; block != saves[other]->f4; block = block->f0)
                                block->f2c |= 1 << other;
                            saves[other]->f4 = saves[reg]->f4;
                            saves[other]->f0 = saves[reg]->f0;
                            changed = 1;
                        }
                        if (!(restores[reg]->f4->f2c & 1 << other) && saves[reg]->f4->f2c & 1 << other) {
                            for (block = restores[reg]->f4; block != restores[other]->f4; block = block->f4)
                                block->f2c |= 1 << other;
                            restores[other]->f4 = restores[reg]->f4;
                            restores[other]->f0 = restores[reg]->f0;
                            changed = 1;
                        }
                    }
                }
            }
        }
    } while (changed);
    g_107ac360 = 0;
    for (reg = 8; reg >= 4; reg--) {
        if (saves[reg]) {
            *saved |= 1 << reg;
            if (!saves[reg]->f0) {
                if (saves[reg]->f4->f6c == 1)
                    tuple = entry;
                else {
                    tuple = fn_10701367(saves[reg]->f4->f1c);
                    if (!tuple || tuple->f8 != 0x1a)
                        tuple = saves[reg]->f4->f1c;
                }
            } else
                tuple = saves[reg]->f4->f20->fc;
            fn_10739ec6(func, &g_107ac730[reg], tuple);
            if (!restores[reg]->f0) {
                tuple = fn_1070138e(restores[reg]->f4->f20);
                if (tuple) {
                    if (1 << tuple->f8 & 0xa0000) {
                        if (tuple->f8 == 0x11 && (tuple->f20 || tuple->f4 == 0x18b)) {
                            before = tuple->fc;
                            if ((before->f4 == 0x2f || before->f4 == 0x33 || before->f4 == 0x30) &&
                                !fn_1071404c(before, &g_107ac730[reg]))
                                tuple = before;
                        }
                        tuple = tuple->fc;
                    }
                    if (tuple->f8 == 0xf)
                        tuple = tuple->fc;
                } else
                    tuple = restores[reg]->f4->f20->fc;
            } else
                tuple = restores[reg]->f4->f20->fc;
            while (!(tuple->f9 & 1) && tuple->f8 != 0x1a && tuple->f8 != 0x19)
                tuple = tuple->fc;
            fn_10739f30(&g_107ac730[reg], tuple);
        }
    }
    return entry;
}
