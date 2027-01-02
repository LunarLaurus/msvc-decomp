// 0x107307a9 OPEN flags=/O2 /Gr /Oa size=225
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 114 has no counterpart in the t...
// DISTANCE order=172 size=447 slots=3 regs_local=2 regs_eval=3 bytes=176
// RdrExtract in the debug symbols of a later release of this program.
struct TUPLE;
struct TAG { int unk0[11]; int f2c; };
struct SYM { TAG *f0; unsigned char f4; char unk5[3]; SYM *f8; int unkc[2]; TUPLE *f14; int unk18[3]; int f24; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; unsigned char f10; char unk11[3]; SYM *f14; union { TUPLE *f18; int value; }; TUPLE *f1c; };
struct STACK { int unk0[2]; TUPLE *f8; unsigned char fc; };
extern int g_107ac128;
TUPLE *fn_1074bc0c(STACK *, unsigned short, int);
TUPLE *fn_1073095e(STACK *);
void fn_1070b48d(TUPLE **, unsigned short, TUPLE **);
TUPLE *fn_10701ed1(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701676(int, unsigned short, int, int, TUPLE *, int, int);
void fn_10701b9d(TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
void fn_1070130c(TUPLE *);
void fn_10727534(TUPLE *);
int fn_10795d43(unsigned short);
SYM *fn_10795ce7(int, int, int);

TUPLE *fn_107307a9(STACK *stack, unsigned short type, int size, int isVolatile)
{
    TUPLE *v;
    TUPLE *t;
    TUPLE *def;
    int tag;

    if (stack->fc & 4)
        return fn_1074bc0c(stack, type, isVolatile);
    v = fn_1073095e(stack);
    if ((v->fa & 0xf000) != 0x3000)
        fn_1070b48d(&v, 0x3004, &stack->f8);
    if (v->f10 & 0x10)
        v = fn_10701ed1(v);
    switch (v->f8) {
    case 6:
        t = fn_10701500(0x15b, 0x3004, v, fn_1070b315, stack->f8);
        stack->f8 = t;
        v = t->f1c;
    case 1:
        if (!g_107ac128 && 1 << v->f8 & 6 && v->f14->f14) {
            def = v->f14->f14;
            if (def->f4 == 0x16d && def->f18->f8 == 3 && def->f18->next->f8 == 7 && def->f18->next->value >= 0) {
                fn_10701b9d(v);
                v = fn_10702c32(def->f18->f4, type, fn_10705656(def->f18->f14, type, size, def->f18->next->value));
                if (stack->f8 == def)
                    stack->f8 = def->fc;
                fn_1070130c(def);
                fn_10701b9d(def);
                break;
            }
        }
    case 2:
        v = fn_10701676(0x14c, type, 0, 0, v, 0, 0);
        break;
    case 3:
        if (g_107ac128 && (v->f14->f4 == 7 || v->f14->f4 == 8 || (type & 0xf000) == 0x5000)) {
            tag = v->f14->f0->f2c;
            if (!tag)
                tag = fn_10795d43(type);
            t = fn_10701500(0x15b, 0x3004, v, fn_1070b315, stack->f8);
            v = fn_10701676(0x14c, type, 0, 0, t->f1c, 0, 0);
            stack->f8 = t;
            v->f14 = fn_10795ce7(0, 0, tag);
            break;
        }
        fn_10727534(v);
        v->fa = type;
        if (v->f8 == 2)
            v->f14 = fn_10705656(v->f14->f8, type, size, v->f14->f24 - v->f14->f8->f24);
        break;
    case 4:
    case 7:
        t = fn_10701500(0x15b, 0x3004, v, fn_1070b315, stack->f8);
        v = fn_10701676(0x14c, type, 0, 0, t->f1c, 0, 0);
        stack->f8 = t;
        break;
    default:
        __assume(0);
    }
    fn_1070b315(stack->f8, v);
    stack->f8 = v;
    if (isVolatile)
        v->f10 |= 0x40;
    return v;
}
