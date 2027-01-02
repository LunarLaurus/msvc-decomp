// 0x10763705 OPEN flags=/O2 /Gr /Ow size=245
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0[2]; SYM *f8; struct TUPLE *fc; int unk10; TUPLE *f14; int unk18[3]; int f24; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; int unk10; SYM *f14; union { TUPLE *f18; int value; }; TUPLE *f1c; };
extern TUPLE *g_1079f12c;
void fn_10746905();
TUPLE *fn_10701ed1(TUPLE *);
void fn_1076321d(TUPLE *, unsigned short);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10743790(SYM *, TUPLE **, TUPLE **);
void fn_10702120(TUPLE *, TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
void fn_10707487(TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
void fn_107036fc(TUPLE *, TUPLE *);

TUPLE *fn_10763705(TUPLE *a, TUPLE *b, int op)
{
    TUPLE *end;
    TUPLE *left;
    TUPLE *right;
    TUPLE *t;
    TUPLE *next;
    TUPLE *p;
    TUPLE *first;
    TUPLE *last;
    SYM *sym;
    unsigned short type;
    int value;

    fn_10746905();
    end = g_1079f12c;
    type = a->fa;
    left = fn_10701ed1(a);
    right = fn_10701ed1(b);
    fn_1076321d(right, type);
    t = fn_1070b338(op, type, left, right, fn_10702120, end);
    fn_10743790(t->f1c->f14, &first, &last);
    fn_10746905();
    for (p = first; p; p = next) {
        next = p->next;
        fn_10702120(end, p);
    }
    t = end->fc;
    for (p = t->f18; p; p = p->next)
        fn_1076321d(p, type);
    sym = t->f1c->f14;
    if (sym->f8->fc)
        fn_1070178e(sym, 0);
    else
        sym->f14 = 0;
    fn_10707487(t);
    t = end->fc;
    if (t->f4 == 0x16e && t->f18->f8 == 7 && t->f18->next->f8 == 3) {
        sym = t->f18->next->f14;
        value = t->f18->value;
        if (sym->f24 >= value) {
            sym = fn_10705656(sym->f8, 0x5000, 0, sym->f24 - value);
            fn_107036fc(t, t->f18);
            t->f18->f14 = sym;
            t->f4 = 0x161;
        }
    }
    return t;
}
