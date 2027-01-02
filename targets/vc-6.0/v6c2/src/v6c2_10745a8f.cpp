// 0x10745a8f OPEN flags=/O2 /Gr size=380
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptCalcLoopCount in the debug symbols of a later release of this program.
struct SYM { int unk0[7]; int f1c; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; __int64 value; }; };
struct EXIT { struct BLOCK *f0; EXIT *f4; };
struct LOOP { int unk0[5]; BLOCK *f14; BLOCK *f18; int unk1c; EXIT *f20; int unk24; TUPLE *f28; TUPLE *f2c; };
struct FUNC;
struct BITS;
extern BITS *g_107ae1f4;
int fn_10748883(LOOP *);
TUPLE *fn_107488be(BLOCK *, TUPLE **);
int fn_1074586b(TUPLE *);
int fn_10748733(TUPLE *);
void fn_10701838(TUPLE *);
void fn_1074d2c8(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_107624e2(LOOP *, TUPLE *, TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_107059c8(TUPLE *);
void fn_107018fc(BITS *, int);
void fn_10701b9d(TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10703f1b(TUPLE *);
void fn_107443f0(BLOCK *, BLOCK *, FUNC *);

__inline int IsOnlyExit(EXIT *exit, BLOCK *block)
{
    int count = 0;

    for (; exit; exit = exit->f4) {
        if (exit->f0 != block)
            return 0;
        count++;
    }
    if (count != 1)
        return 0;
    return 1;
}

int fn_10745a8f(LOOP *loop, FUNC *func)
{
    int runs = 1;
    BLOCK *first = loop->f14;
    BLOCK *last = loop->f18;
    TUPLE *branch = 0;
    TUPLE *compare = 0;
    TUPLE *iv;
    TUPLE *bound;
    TUPLE *count;

    if (IsOnlyExit(loop->f20, last) && !fn_10748883(loop)) {
        compare = fn_107488be(loop->f18, &branch);
        if (compare) {
            if (fn_1074586b(compare->f18) && fn_10748733(compare->f18->next))
                goto known;
            if (fn_1074586b(compare->f18->next) && fn_10748733(compare->f18)) {
                fn_10701838(compare);
                fn_1074d2c8(branch);
            known:
                iv = compare->f18;
                bound = fn_10701ed1(iv->next);
                if (fn_10748733(bound) && 1 << (bound->fa >> 12) & 14) {
                    count = fn_107624e2(loop, iv, compare, bound, branch);
                    if (count) {
                        if (count->f8 == 7 && (count->value == 0 || count->value == 1)) {
                            fn_10701b9d(count);
                            runs = 0;
                        } else {
                            loop->f28 = fn_107059c8(count);
                            if ((iv->fa & 0xfff) < 4)
                                fn_107018fc(g_107ae1f4, iv->f14->f1c);
                            goto done;
                        }
                    }
                }
            }
        }
    }
    loop->f28 = 0;
    if (runs) {
    done:
        loop->f2c = compare;
    } else {
        fn_107020fe(compare);
        fn_10703f1b(branch);
        fn_107443f0(last, first, func);
        loop->f20 = 0;
    }
    return runs;
}
