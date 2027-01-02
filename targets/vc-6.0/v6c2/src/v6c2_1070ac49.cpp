// 0x1070ac49 OPEN flags=/O2 /Gr /Oa size=445
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FactXor in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; char f12; char unk13; int unk14; union { TUPLE *f18; __int64 value; unsigned __int64 uvalue; }; };
extern int g_1079f1a8;
__int64 fn_10701c03(unsigned short, __int64);
int fn_10768ec5(TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10707d5c(TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070782e(TUPLE *);
TUPLE *fn_10768f82(TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);

int fn_1070ac49(TUPLE *t)
{
    TUPLE *a = t->f18;
    TUPLE *b = a->next;
    TUPLE *x;
    TUPLE *y;
    TUPLE *tmp;
    TUPLE *r;
    unsigned short type;
    int swap;

    if (a->f4 != 0x172 || !b || b->f4 != 0x172)
        return 0;
    for (x = a->f18; x; x = x->next) {
        if (x->f8 != 7)
            continue;
        for (y = b->f18; y; y = y->next) {
            if (y->f8 != 7 || (y->value ^ x->value) != fn_10701c03(t->fa, -1))
                continue;
            if (x->uvalue < y->uvalue) {
                swap = 1;
                if (!fn_10768ec5(b))
                    return 0;
            } else {
                swap = 0;
                if (!fn_10768ec5(t->f18))
                    return 0;
            }
            g_1079f1a8 = 1;
            a = t->f18;
            fn_1070ba3f(a, x);
            a = fn_10707d5c(a, t);
            fn_1070ba3f(t, a);
            fn_1070ba3f(b, y);
            b = fn_10707d5c(b, t);
            fn_1070ba3f(t, b);
            if (swap) {
                tmp = x;
                x = y;
                y = tmp;
                tmp = a;
                a = b;
                b = tmp;
            }
            fn_10701b9d(x);
            type = t->fa;
            r = fn_1070b338(0x174, type, a, b, 0, 0);
            fn_1070782e(r);
            r->f12 = 2;
            r = fn_1070b338(0x172, type, r, y, 0, 0);
            fn_1070782e(r);
            r->f12 = 2;
            a = fn_10768f82(a);
            r = fn_1070b338(0x174, type, r, a, 0, 0);
            fn_1070782e(r);
            r->f12 = 2;
            fn_10702967(t, r);
            return 1;
        }
    }
    return 0;
}
