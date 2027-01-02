// 0x107624e2 OPEN flags=/O2 /Gr size=460
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptFinishLoopCount in the debug symbols of a later release of this program.
struct LOOP;
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; union { unsigned short fa; unsigned char condition; }; TUPLE *fc; int unk10[2]; union { __int64 value; struct { TUPLE *f18; TUPLE *f1c; }; }; };
struct BLOCK { BLOCK *next; int unk4[6]; TUPLE *f1c; TUPLE *f20; int unk24[15]; int f60; int unk64; LOOP *f68; short f6c; };
struct LOOP { int unk0[5]; BLOCK *f14; BLOCK *f18; };
int fn_10703101(TUPLE *, TUPLE *);
BLOCK *fn_1070d2b0(TUPLE *);
__declspec(noreturn) void fn_1076a8ea(const char *, int);
int fn_10701346(int, int);
int fn_1074586b(TUPLE *);
int fn_10748733(TUPLE *);
void fn_10701838(TUPLE *);
int fn_10762d93(TUPLE *, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_10762de6(TUPLE *, LOOP *);
int fn_10703053(unsigned short, unsigned short);
TUPLE *fn_10762777(LOOP *, TUPLE *, TUPLE *, TUPLE *, int, int, TUPLE *);

TUPLE *fn_107624e2(LOOP *loop, TUPLE *iv, TUPLE *compare, TUPLE *limit, TUPLE *branch)
{
    unsigned char condition = branch->condition;
    TUPLE *def = 0;
    TUPLE *t;
    TUPLE *step;
    TUPLE *init;
    BLOCK *block;
    int dominates;
    int inclusive;

    for (block = loop->f14; block != loop->f18->next; block = block->next) {
        for (t = block->f1c->next; t != block->f20; t = t->next) {
            if (t->f4 == 0x15b && !fn_10703101(t->f1c, iv)) {
                if (def)
                    return 0;
                def = t;
            }
        }
    }
    if (!def)
        return 0;
    block = fn_1070d2b0(def);
    if (block->f68 != loop)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\globlopt.c", 0x110a);
    if (!fn_10701346(loop->f18->f60, block->f6c))
        return 0;
    t = def->fc;
    if (t->f4 != 0x16d && t->f4 != 0x16e)
        return 0;
    if (!fn_1074586b(t->f18) || !fn_10748733(t->f18->next)) {
        if (t->f4 != 0x16d)
            return 0;
        if (!fn_10748733(t->f18) || !fn_1074586b(t->f18->next))
            return 0;
        fn_10701838(t);
    }
    dominates = fn_10762d93(compare, t);
    if (fn_10703101(t->f1c, def->f18) || fn_10703101(def->f1c, t->f18))
        return 0;
    step = fn_10701ed1(t->f18->next);
    if (step->f8 != 7)
        return 0;
    if (t->f4 == 0x16e)
        step->value = -step->value;
    init = fn_10762de6(iv, loop);
    if (!init)
        return 0;
    if (!(1 << (init->fa >> 12) & 0xe))
        return 0;
    inclusive = 0;
    switch (condition) {
    case 2:
        inclusive = 1;
        if (step->value < 0) {
            step->value = -step->value;
            t = init;
            init = limit;
            limit = t;
        }
        break;
    case 3:
        inclusive = 1;
    case 5:
        if (step->value <= 0)
            return 0;
        break;
    case 4:
        inclusive = 1;
    case 6:
        if (step->value >= 0)
            return 0;
        step->value = -step->value;
            t = init;
            init = limit;
            limit = t;
        break;
    default:
        return 0;
    }
    if (!fn_10703053(init->fa, limit->fa) || (init->fa & 0xfff) > 4 || (limit->fa & 0xfff) > 4 || (step->fa & 0xfff) > 4)
        return 0;
    return fn_10762777(loop, init, limit, step, inclusive, dominates, branch);
}
