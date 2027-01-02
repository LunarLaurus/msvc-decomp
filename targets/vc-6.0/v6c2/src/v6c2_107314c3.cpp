// 0x107314c3 OPEN flags=/O2 /Gr size=592
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10731601 to "?fn_10701bcd@@YIPAUTUPLE@@G_J@Z", which the symbol map does not hold cannot be resolved
// DISTANCE order=161 size=32 slots=0 regs_local=1 regs_eval=2 bytes=419
// RdrAssign in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[2]; unsigned char f7; int unk8[3]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct STACK { int unk0[2]; TUPLE *f8; unsigned char fc; };
struct NODE { int unk0; unsigned short f4; unsigned short f6; int f8; };
typedef void (*INSERT)(TUPLE *, TUPLE *);
extern int g_1079bc38;
TUPLE *fn_1073095e(STACK *);
TUPLE *fn_1070bd5f(unsigned short);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, INSERT, TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, INSERT, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
void fn_10730ac3(STACK **);
void fn_1074be70(STACK **, NODE *);
TUPLE *fn_107307a9(STACK *, unsigned short, int, int);
void fn_10730f2e(STACK **, TUPLE **, TUPLE **, int);
void fn_1070b48d(TUPLE **, unsigned short, TUPLE **);
void fn_10785f2f(STACK **, NODE *);

void fn_107314c3(STACK **stack, NODE *node)
{
    unsigned short type = node->f4;
    unsigned short base = type & 0xf000;
    STACK *top;
    TUPLE *from;
    TUPLE *target;
    TUPLE *value;
    TUPLE *size;

    if (base == 0x5000) {
        g_1079bc38 = node->f8;
        if (g_1079bc38 >= 0x1000) {
            fn_10785f2f(stack, node);
            (*stack)->fc &= ~0x40;
            return;
        }
    }
    top = *stack;
    from = fn_1073095e(top);
    if (from->f8 == 6 && base == 0x5000) {
        if (!g_1079bc38 || g_1079bc38 > 8 || g_1079bc38 & g_1079bc38 - 1)
            target = fn_1070bd5f(from->fa);
        else
            target = fn_10702a51(from->fa);
        size = fn_10701bcd(0x1004, g_1079bc38);
        from = fn_10750271(0x16b, from->fa, target, from, size, fn_1070b315, top->f8);
        from->f1c->f14->f14 = from;
    } else {
        if (from->f10 & 0x10)
            from = fn_10701ed1(from);
        fn_1070b315(top->f8, from);
    }
    top->f8 = from;
    fn_10730ac3(stack);
    if ((*stack)->fc & 4) {
        fn_1074be70(stack, node);
        (*stack)->fc &= ~0x40;
        return;
    }
    fn_107307a9(*stack, type, node->f8, node->f6 & 0x800);
    fn_10730f2e(stack, &value, &target, 0);
    if (base == 0x5000) {
        size = fn_10701bcd(0x1004, g_1079bc38);
        top = *stack;
        top->f8 = fn_10750271(0x16b, target->fa, target, value, size, fn_1070b315, top->f8);
    } else {
        top = *stack;
        fn_1070b48d(&value, type, &top->f8);
        top->f8 = fn_10701dd3(0x15b, target->fa, target, value, fn_1070b315, top->f8);
    }
    if (target->f8 != 2 && !(1 << target->f8 & 0x380)
        && (value->f8 == 2 && !value->f14->f14 && !(value->f14->f7 & 1) && !(value->f10 & 0x40) || 1 << value->f8 & 0x380)) {
        value = fn_10701ed1(value);
        fn_1070b315(top->f8, value);
        top->f8 = value;
    }
    top->fc &= ~0x40;
}
