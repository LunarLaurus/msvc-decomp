// 0x10732681 OPEN flags=/O2 /Gr /Ow size=523
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE;
struct SYM { int unk0; unsigned char f4; char unk5[2]; unsigned char f7; unsigned char f8; char unk9[11]; TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; int unk18; TUPLE *f1c; short f20; };
struct STACK { int unk0[2]; TUPLE *f8; int unkc[3]; int f18; };
struct NODE { int unk0; unsigned short f4; short unk6; int f8; };
extern int g_1079bc38;
extern unsigned short g_107ac3f8;
TUPLE *fn_1073095e(STACK *);
void fn_1070b48d(TUPLE **, unsigned short, TUPLE **);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_1070bd5f(unsigned short);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10752f0d(STACK *, unsigned short);
void fn_107307a9(STACK *, unsigned short, int, int);
void __cdecl fn_10743278(int, int, ...);
TUPLE *fn_10765c7c(int, unsigned short, TUPLE *, TUPLE *, int, int, int, void (*)(TUPLE *, TUPLE *), TUPLE *);
#define IsInt(t) (1 << ((t) >> 12) & 0xe)
#define Size(t) ((t) & 0xfff)

void fn_10732681(STACK *stack, NODE *node)
{
    TUPLE *value = fn_1073095e(stack);
    TUPLE *top = value;
    unsigned short type = node->f4;
    unsigned short old = top->fa;
    unsigned short base;
    TUPLE **where;
    TUPLE *tmp;
    TUPLE *first;

    if (type == 0) {
        if (IsInt(old))
            type = (old & 0xf000) | (Size(old) > 4 ? Size(old) : 4);
        else {
            base = old & 0xf000;
            if (base == 0x4000)
                type = (Size(old) > 8 ? Size(old) : 8) | 0x4000;
            else if (base == 0x3000)
                type = (Size(old) > 4 ? Size(old) : 4) | 0x3000;
            else {
                if (base == 0x5000)
                    node->f8 = g_1079bc38;
                type = old;
            }
        }
    } else if (IsInt(type) && Size(old) > Size(type) && !(1 << top->f8 & 0x380))
        {
        fn_10743278(1, 0x2f9);
        top = value;
    }
    if ((type & 0xf000) == 0x5000) {
        g_1079bc38 = node->f8;
        if (stack->f18) {
            fn_1070b315(stack->f8, top);
            stack->f8 = value;
            fn_10752f0d(stack, g_107ac3f8);
            value = fn_1073095e(stack);
            tmp = fn_1070bd5f(g_107ac3f8);
            tmp->f14->f7 |= 2;
            stack->f8 = fn_10701dd3(0x15b, g_107ac3f8, tmp, value, fn_1070b315, stack->f8);
            fn_107307a9(stack, type, g_1079bc38, 0);
            top = value = fn_1073095e(stack);
        }
        if (1 << top->f8 & 6 && top->f14->f14 && top->f14->f14->f8 == 18 && (top->f14->f14->f20 == 0xde || top->f14->f14->f20 == 0xdf)) {
            if (g_1079bc38 >= 0x1000)
                g_1079bc38 = 0;
        } else if (g_1079bc38 >= 0x1000) {
            fn_1070b315(stack->f8, top);
            stack->f8 = value;
            fn_10752f0d(stack, g_107ac3f8);
            top = fn_1073095e(stack);
            first = fn_10701500(0x15a, g_107ac3f8, top, fn_1070b315, stack->f8);
            stack->f8 = first;
            value = fn_10701bcd(0x1004, g_1079bc38);
            value = fn_10701500(0x15a, g_107ac3f8, value, fn_1070b315, first);
            stack->f8 = value;
            first = fn_10765c7c(0x190, g_107ac3f8, first->f1c, value->f1c, 0, 0, 0x184, fn_1070b315, value);
            stack->f8 = first;
            stack->f8 = fn_10701500(0x15a, g_107ac3f8, first->f1c, fn_1070b315, first);
            return;
        }
        tmp = fn_1070bd5f(type);
        first = fn_10701bcd(0x1004, g_1079bc38);
        first = fn_10750271(0x16a, type, tmp, value, first, fn_1070b315, stack->f8);
        stack->f8 = first;
        tmp->f14->f14 = first;
        return;
    }
    where = &stack->f8;
    fn_1070b48d(&value, type, where);
    if (stack->f18) {
        tmp = fn_1070bd5f(type);
        tmp->f14->f7 |= 2;
        *where = fn_10701dd3(0x15b, type, tmp, value, fn_1070b315, *where);
        value = tmp;
    }
    *where = fn_10701500(0x15a, type, value, fn_1070b315, *where);
}
