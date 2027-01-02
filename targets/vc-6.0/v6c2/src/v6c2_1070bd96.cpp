// 0x1070bd96 OPEN flags=/O2 /Gr /Oa size=266
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptDistrib in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10; char unk11; unsigned char f12; char unk13[5]; TUPLE *f18; };
extern int g_1079f1a8;
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, int, int);
void fn_10702967(TUPLE *, TUPLE *);
TUPLE *fn_10707d5c(TUPLE *, TUPLE *);
void fn_107089b8(TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);

int fn_1070bd96(TUPLE **link, int op, TUPLE *parent)
{
    TUPLE *factor = 0;
    TUPLE *t;
    TUPLE *e;
    TUPLE *sum;
    TUPLE *next;
    TUPLE *product;

    for (t = (*link)->f18; t; t = t->next) {
        if (t->f4 != op) {
            if (!(1 << t->f8 & 0x380) || factor)
                return 0;
            factor = t;
        }
    }
    if (!factor)
        return 0;
    e = *link;
    fn_1070ba3f(e, factor);
    sum = e->f18;
    t = sum->f18;
    sum->f18 = 0;
    for (; t; t = next) {
        next = t->next;
        if (1 << t->f8 & 0xffe)
            t->f10 &= ~16;
        t->next = 0;
        product = fn_1070b338(e->f4, e->fa, t, fn_10701ed1(factor), 0, 0);
        product->f12 = 2;
        fn_10702967(sum, product);
        product = fn_10707d5c(product, sum);
        fn_107089b8(product, sum);
    }
    fn_10701b9d(factor);
    g_1079f1a8 = 1;
    *link = fn_10707d5c(*link, parent);
    return 1;
}
