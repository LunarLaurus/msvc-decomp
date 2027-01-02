// 0x10732e09 OPEN flags=/O2 /Gr /Oa size=279
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SduRemoveNoEffect in the debug symbols of a later release of this program.
struct TUPLE;
struct SYM { int unk0; unsigned char f4; char unk5[15]; TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; union { unsigned short fa; struct { unsigned short size : 12; unsigned short base : 4; }; }; TUPLE *fc; unsigned char f10; char unk11[3]; SYM *f14; union { TUPLE *f18; SYM *reg; }; TUPLE *f1c; int unk20[2]; TUPLE *f28; TUPLE *f2c; };
int fn_107034d4(TUPLE *);
void fn_1070130c(TUPLE *);
TUPLE *fn_10750815(TUPLE *);
void fn_1076a8ea(const char *, int);
void fn_10701b9d(TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_1070bd5f(unsigned short);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_1070bb3f(int, unsigned short);
void fn_10702967(TUPLE *, TUPLE *);
void fn_10733094(TUPLE *, TUPLE *);
void fn_10701b62(TUPLE *, TUPLE *);
#define HasDef(t) ((1 << (t)->f8 & 6) && (t)->f14->f14)

TUPLE *fn_10732e09(TUPLE *t, int force)
{
    TUPLE *previous;
    TUPLE *base;
    TUPLE *d;
    TUPLE *next;
    TUPLE *last;
    TUPLE *made;
    unsigned short type;
    unsigned short size;
    TUPLE *s;

    if (!t)
        return 0;
    if (1 << t->f8 & 0xffe) {
        if (!fn_107034d4(t)) {
            previous = t->fc;
            fn_1070130c(t);
            base = t;
            if (t->f8 == 6) {
                d = t->f28;
                if ((!d || HasDef(d)) && (!t->f2c || HasDef(t->f2c)) && d)
                    base = base->f28;
            }
            if (HasDef(base)) {
                if (base->f14->f14 == previous)
                    previous = fn_10750815(base);
                else
                    fn_10750815(base);
            }
            if (t->f8 == 31 || t->f10 & 16)
                fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\sdsu.c", 0x147);
            fn_10701b9d(t);
            return previous;
        }
        previous = t->fc;
        fn_1070130c(t);
        type = t->fa;
        if ((type & 0xf000) == 0x5000) {
            last = fn_10750271(0x16b, type, fn_10702a51(type), t, fn_10701bcd(0x1004, type & 0xfff), fn_1070b315, previous);
            made = fn_1070bb3f(0x19e, t->fa);
            fn_10702967(made, last->f1c);
            last->f1c->f14->f14 = last;
            fn_1070b315(last, made);
            return made;
        }
        return fn_10701dd3(0x15b, type, fn_1070bd5f(type), t, fn_1070b315, previous);
    }
    if (!(t->f9 & 1))
        return t;
    for (d = t->f1c; d; d = next) {
        next = d->next;
        if (HasDef(d)) {
            if (d->f8 == 1)
                fn_10733094(t, d);
            else if (t->f4 == 0x16a || t->f4 == 0x16b)
                fn_10701b62(t, d);
        }
    }
    for (d = t->f1c; d; d = d->next) {
        if (d->f8 != 1 || d->reg->f4 != 1)
            return t;
    }
    if (!force && fn_107034d4(t))
        switch (t->f8) {
        case 12:
            if (t->f1c)
                return t;
            last = t;
            for (s = t->f18; s; s = s->next) {
                if (!(s->f10 & 32)) {
                    if (s->base == 5)
                        last = fn_10750271(0x16b, s->fa, fn_1070bd5f(s->fa), fn_10701ed1(s), fn_10701bcd(s->fa, s->fa & 0xfff), fn_1070b315, last);
                    else
                        last = fn_10701dd3(0x15b, s->fa, fn_1070bd5f(s->fa), fn_10701ed1(s), fn_1070b315, last);
                }
            }
            fn_1070130c(t);
            fn_10701b9d(t);
            t = last;
            break;
        case 14:
        case 15:
        case 17:
        case 18:
        case 20:
        case 21:
            break;
        default:
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\sdsu.c", 0x1bb);
            __assume(0);
        }
    else {
        for (d = t->f18; d; d = d->next) {
            if (HasDef(d))
                fn_10750815(d);
        }
        d = t;
        t = t->fc;
        fn_1070130c(d);
        fn_10701b9d(d);
    }
    return t;
}
