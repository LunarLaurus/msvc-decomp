// 0x1072aaba OPEN flags=/O2 /Gr /Oa size=299
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgEliminateTailRecursionInBlock in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; };
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[3]; TUPLE *fc; int unk10; SYM *f14; TUPLE *f18; TUPLE *f1c; int f20; };
struct BLOCK { int unk0[8]; TUPLE *f20; };
struct FUNC { SYM *f0; };
int fn_1072abe5(BLOCK *);
int fn_1072aa8b(FUNC *, BLOCK *);
int fn_1075a0a8(FUNC *, BLOCK *, TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10703f1b(TUPLE *);

#define SkipNotes(t) \
    while (t && t->f8 == 22 && t->f4 != 0x1b4 && t->f4 != 0x1b5) \
        t = t->fc;

int fn_1072aaba(FUNC *func, BLOCK *block)
{
    TUPLE *label = 0;
    TUPLE *assign = 0;
    TUPLE *t;
    TUPLE *call;
    TUPLE *dst;
    TUPLE *src;

    if (fn_1072abe5(block))
        return fn_1072aa8b(func, block);
    t = block->f20->fc;
    SkipNotes(t)
    if (t->f8 == 17 && !t->f20 && t->f4 != 0x18b) {
        label = t;
        t = t->fc;
        SkipNotes(t)
    }
    if (t->f8 != 14) {
        if (t->f8 != 15)
            return 0;
        assign = t;
        call = t->fc;
        SkipNotes(call)
        if (call->f8 != 14)
            return 0;
        dst = call->f1c;
        if (!dst)
            return 0;
        src = t->f18;
        if (!src || !(1 << dst->f8 & 6) || !(1 << src->f8 & 6) || dst->f14 != src->f14 || dst->f14->f4 != 3)
            return 0;
        t = call;
    }
    if (t->f18->f8 != 4 || t->f18->f14 != func->f0)
        return 0;
    if (fn_1075a0a8(func, block, t) != 1)
        return 0;
    if (assign)
        fn_107020fe(assign);
    if (label)
        fn_10703f1b(label);
    return 1;
}
