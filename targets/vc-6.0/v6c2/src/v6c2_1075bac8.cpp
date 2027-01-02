// 0x1075bac8 OPEN flags=/O2 /Gr /Ow size=288
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrOpThunkX in the debug symbols of a later release of this program.
struct FUNC { int unk0[13]; int f34; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[7]; int f18; };
struct STACK { int unk0[2]; TUPLE *f8; };
struct NODE;
TUPLE *fn_107305aa(STACK **);
void fn_10701b9d(TUPLE *);
TUPLE *fn_107024cb();
void fn_1072e8a6(FUNC *, STACK **, TUPLE *, NODE *, int);
TUPLE *fn_10713fb2(int);
TUPLE *fn_1075bbe8(STACK **);
TUPLE *fn_1075bc0c();
TUPLE *fn_1076b76f();
TUPLE *fn_10701676(int, unsigned short, int, int, TUPLE *, int, int);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10713e6d(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10702db0(int, unsigned char, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107304d9(STACK **, TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
void fn_1076a8ea(const char *, int);

void fn_1075bac8(STACK **where, NODE *node, FUNC *func)
{
    STACK *stack = *where;
    STACK *args;
    TUPLE *t;
    TUPLE *object;
    TUPLE *scratch;
    TUPLE *first;
    TUPLE *adjust;
    TUPLE *target;
    TUPLE *delta;
    int kind;
    int offset;

    func->f34 |= 0x800;
    t = fn_107305aa(&stack);
    kind = t->f18;
    fn_10701b9d(t);
    t = fn_107024cb();
    args = 0;
    fn_1072e8a6(func, &args, t, node, 0);
    fn_10701b9d(t);
    object = fn_10713fb2(0);
    switch (kind) {
    case 1:
        target = fn_1075bbe8(&args);
        delta = fn_1075bbe8(&args);
        first = fn_10713e6d(0x16e, 0x3004, object, object, delta, 0, 0);
        fn_10702db0(0x186, 0, target, 0, 0, fn_1070b315, first);
        fn_107304d9(&stack, first);
        break;
    case 3:
        t = fn_1075bbe8(&args);
        offset = t->f18;
        fn_10701b9d(t);
        scratch = fn_1075bc0c();
        if (object->f8 == 1) {
            first = fn_10701dd3(0x15b, 0x3004, scratch, fn_10701676(0x14c, 0x3004, 0, 0, object, 0, 0), 0, 0);
            fn_107304d9(&stack, first);
        } else {
            first = fn_10701dd3(0x15b, 0x3004, scratch, object, 0, 0);
            fn_10701dd3(0x15b, 0x3004, scratch, fn_10701676(0x14c, 0x3004, 0, 0, scratch, 0, 0), fn_1070b315, first);
            fn_107304d9(&stack, first);
        }
        t = fn_10701676(0x14c, 0x3004, 0, offset, scratch, 0, 0);
        stack->f8 = fn_10702db0(0x186, 0, t, 0, 0, fn_1070b315, stack->f8);
        break;
    case 4:
        t = fn_1075bbe8(&args);
        offset = t->f18;
        fn_10701b9d(t);
        delta = fn_1075bbe8(&args);
        target = fn_1075bbe8(&args);
        t = fn_1075bbe8(&args);
        if (t->f18)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0xeb0);
        fn_10701b9d(t);
        if (object->f8 != 1) {
            scratch = fn_1076b76f();
            first = fn_10701dd3(0x15b, 0x3004, scratch, object, 0, 0);
        } else {
            scratch = object;
            first = 0;
        }
        t = fn_10701676(0x14c, 0x3004, 0, offset, scratch, 0, 0);
        adjust = fn_10713e6d(0x16e, 0x3004, scratch, scratch, t, first ? fn_1070b315 : 0, first);
        if (!first)
            first = adjust;
        fn_107304d9(&stack, first);
        if (delta->f18 == 0)
            fn_10701b9d(delta);
        else
            stack->f8 = fn_10713e6d(0x16e, 0x3004, scratch, scratch, delta, fn_1070b315, stack->f8);
        if (object != scratch)
            stack->f8 = fn_10701dd3(0x15b, 0x3004, object, scratch, fn_1070b315, stack->f8);
        else if (!(object->f10 & 16))
            fn_10701b9d(object);
        stack->f8 = fn_10702db0(0x186, 0, target, 0, 0, fn_1070b315, stack->f8);
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\reader.c", 0xf2b);
        __assume(0);
    }
    *where = stack;
}
