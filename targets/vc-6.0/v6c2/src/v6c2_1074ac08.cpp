// 0x1074ac08 OPEN flags=/O2 /Gr /Oa size=353
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x107927fc to "__allshr", which the symbol map d...
// DISTANCE order=148 size=239 slots=2 regs_local=0 regs_eval=0 bytes=278
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; char f12; char unk13; int unk14; union { __int64 value; struct { TUPLE *f18; TUPLE *f1c; }; }; };
extern int g_1079f1a8;
__int64 fn_1074ad69(TUPLE *);
__int64 fn_1074ff88(__int64);
__int64 fn_10701c03(__int64, unsigned short);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070782e(TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);
TUPLE *fn_1070a7d4(int, unsigned short);

int fn_1074ac08(TUPLE *c, TUPLE *parent, TUPLE *t)
{
    TUPLE *k1;
    TUPLE *k2;
    TUPLE *tmp;
    __int64 n1;
    __int64 n2;
    __int64 mask;
    __int64 diff;

    if (t->f4 == 0x177 && (t->fa & 0xf000) == 0x1000)
        return 0;
    if (t->f4 != 0x177 && c->f4 == 0x16f) {
        for (tmp = c->f18; tmp; tmp = tmp->next) {
            if (fn_1074ac08(tmp, c, t))
                return 1;
        }
        return 0;
    }
    if (c->f4 != (t->f4 == 0x177 ? 0x171 : 0x177))
        return 0;
    k1 = c->f18->next;
    if (k1->f8 != 7)
        return 0;
    n1 = k1->value;
    for (k2 = t->f18; k2; k2 = k2->next) {
        if (k2->f8 == 7)
            break;
    }
    n2 = k2->value;
    mask = fn_1074ad69(c);
    if (t->f4 == 0x16f) {
        if (fn_1074ff88(n2 & -n2) < n1)
            return 0;
        k2->value = fn_10701c03(n2 >> (int)n1, k2->fa);
    } else {
        diff = n1 - n2 >= 0 ? n1 - n2 : n2 - n1;
        if (n1 > n2)
            t->f4 = c->f4;
        k2->value = fn_10701c03(diff, k2->fa);
    }
    k1->value = fn_10701c03(mask, c->fa);
    k1->fa = c->fa;
    c->f4 = 0x172;
    if (parent) {
        fn_1070ba3f(parent, c);
        tmp = fn_10701500(t->f4, t->fa, c, 0, 0);
        fn_1070782e(tmp);
        tmp->f12 = 2;
        fn_1070ba3f(t, parent);
        tmp->f18->next = t->f18;
        fn_10702967(parent, tmp);
        t->f18 = parent;
        fn_10702967(t, fn_1070a7d4(t->f4, t->fa));
    }
    g_1079f1a8 = 1;
    return 1;
}
