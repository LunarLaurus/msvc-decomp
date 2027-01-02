// 0x10752f0d OPEN flags=/O2 /Gr /Oa size=303
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1078564a to "?fn_10701bcd@@YIPAUTUPLE@...
// DISTANCE order=130 size=193 slots=4 regs_local=7 regs_eval=0 bytes=210
// RdrUnextract in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; char unk5[15]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20; int f24; TUPLE *f28; };
struct STACK { int unk0[2]; TUPLE *f8; };
struct READER { int unk0[4]; int f10; };
extern READER *g_1079bc34;
extern int g_1079bc38;
TUPLE *fn_1073095e(STACK *);
SYM *fn_10752288(int, int, int, int, int, int, int);
TUPLE *fn_10731d5a(SYM *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1076a8ea(const char *, int);
void fn_10701b9d(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_1070130c(TUPLE *);
void fn_1075303c(TUPLE *);

TUPLE *fn_10752f0d(STACK *stack, unsigned short type)
{
    TUPLE *t;
    TUPLE *def;
    TUPLE *var;

    t = fn_1073095e(stack);
    switch (t->f8) {
    case 1:
    case 2:
        if (t->f8 == 1 && t->f14->f4 == 3 && t->f14->f14) {
            def = t->f14->f14;
            if ((t->fa & 0xf000) == 0x5000) {
                var = fn_10731d5a(fn_10752288(g_1079bc34->f10, 6, g_1079bc38, 1, 1, 4, 0));
                stack->f8 = fn_10750271(0x16b, t->fa, var, t, fn_10701bcd(0x1004, t->fa & 0xfff), fn_1070b315, stack->f8);
                t = var;
            } else {
                if (def->f4 != 0x15b)
                    fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0xa5a);
                if (t->fa != def->f1c->fa)
                    fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0xa5b);
                fn_10701b9d(t);
                t = fn_10701ed1(def->f18);
                stack->f8 = def->fc;
                fn_1070130c(def);
                fn_10701b9d(def);
                fn_1070b315(stack->f8, t);
                stack->f8 = t;
                return fn_10752f0d(stack, type);
            }
        }
        if (t->f10 & 16)
            t = fn_10701ed1(t);
        fn_1075303c(t);
        t->fa = type;
        break;
    case 6:
        if (t->f28) {
            var = fn_10701ed1(t->f28);
            if (!(t->f10 & 16))
                fn_10701b9d(t);
            var->f10 &= ~32;
            var->fa = type;
        } else {
            var = fn_10701bcd(type, t->f24);
            fn_10701b9d(t);
        }
        t = var;
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0xa81);
        __assume(0);
    }
    fn_1070b315(stack->f8, t);
    stack->f8 = t;
    return t;
}
