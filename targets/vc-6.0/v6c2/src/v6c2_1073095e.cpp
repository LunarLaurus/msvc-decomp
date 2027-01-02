// 0x1073095e OPEN flags=/O2 /Gr /Ow size=357
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10730a7c to "?fn_10701bcd@@YIPAUTUPLE@@...
// DISTANCE order=90 size=155 slots=0 regs_local=0 regs_eval=0 bytes=293
// RdrTopStackDst in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[15]; int f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; short unk10; char f12; char unk13; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20[2]; TUPLE *f28; TUPLE *f2c; };
struct STACK { int unk0[2]; TUPLE *f8; unsigned char fc; };
extern int g_1079bc3c;
void fn_1074bc37(STACK *, unsigned short);
TUPLE *fn_107438c2(TUPLE *, TUPLE *, TUPLE **, TUPLE **);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_107304d9(STACK **, TUPLE *);
void fn_10742b90(STACK **);
TUPLE *fn_10701ed1(TUPLE *);
void fn_1076a8ea(const char *, int);

TUPLE *fn_1073095e(STACK *stack)
{
    STACK *saved;
    TUPLE *t;
    TUPLE *dst;
    TUPLE *first;
    TUPLE *last;

    stack->fc &= ~0x20;
    if (stack->fc & 4) {
        fn_1074bc37(stack, stack->f8->fa);
        return fn_1073095e(stack);
    }
    t = stack->f8;
    if (1 << t->f8 & 0xffe) {
        stack->f8 = t->fc;
        t->fc = 0;
        stack->f8->next = 0;
        return t;
    }
    if (stack->fc & 1 || !g_1079bc3c && t->f4 == 0x17d) {
        saved = stack;
        fn_107304d9(&stack, fn_10701bcd(0x1004, 1));
        fn_107304d9(&stack, fn_10701bcd(0x1004, 0));
        fn_10742b90(&stack);
        if (stack != saved)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0x13a0);
        return fn_1073095e(saved);
    }
    dst = t->f1c;
    if (dst->f8 == 6 && (!dst->f28 || 1 << dst->f28->f8 & 6 && dst->f28->f14->f14)
        && (!dst->f2c || 1 << dst->f2c->f8 & 6 && dst->f2c->f14->f14)) {
        t = fn_107438c2(dst, t, &first, &last);
        if (t->f8 == 2 && t->f14->f4 == 3 && !t->f14->f14
            || t->f8 == 6 && t->f28->f8 == 2 && t->f28->f14->f4 == 3 && !t->f28->f14->f14) {
            fn_1070b315(stack->f8->fc, first);
            return t;
        }
        fn_1070b315(stack->f8, first);
        stack->f8 = last;
        return t;
    }
    if (dst->next) {
        dst = fn_10701ed1(dst);
        dst->next = 0;
    }
    return dst;
}
