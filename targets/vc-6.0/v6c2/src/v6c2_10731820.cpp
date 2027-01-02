// 0x10731820 OPEN flags=/O2 /Gr /Oa size=463
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrEndOfExpr in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[15]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; int unk10; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20[2]; TUPLE *f28; };
struct STACK { STACK *next; TUPLE *f4; TUPLE *f8; unsigned char fc; char unkd[3]; TUPLE *f10; STACK *f14; };
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_107272fd(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_107307a9(STACK *, unsigned short, int, int);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
void fn_10701b62(TUPLE *, TUPLE *);
void fn_1070130c(TUPLE *);
void fn_107431d2(STACK *);

void fn_10731820(STACK *s)
{
    TUPLE *value;
    TUPLE *load;
    TUPLE *assign;
    TUPLE *copy;
    TUPLE *extract;
    TUPLE *t;
    TUPLE *tail;
    SYM *sym;
    STACK *last;

    if (s->fc & 1) {
        fn_1070b315(s->f8, s->f10);
        s->f8 = fn_107272fd(s->f10);
        s->f10 = 0;
        s->fc &= ~1;
    }
    value = s->f8;
    if (1 << value->f8 & 6 && value->f14->f4 == 3 && (load = value->fc) && load->f4 == 0x16b
        && load->f1c->f8 == 6 && load->f1c->f28->f14 == value->f14
        && (assign = load->fc)->f4 == 0x15b && 1 << assign->f1c->f8 & 0x1e && assign->f1c->f14 == value->f14) {
        copy = fn_10701ed1(assign->f18);
        assign->fc->next = 0;
        fn_1070b315(assign->fc, copy);
        s->f8 = copy;
        extract = fn_107307a9(s, load->fa, load->fa & 0xfff, 0);
        fn_10702c7b(load, load->f1c, fn_10701ed1(extract));
        fn_10701b9d(load->fc);
        fn_10701b9d(load->next);
        load->next = 0;
        fn_1070b315(extract->fc, load);
        load->next = 0;
        s->f8 = load;
        fn_10701b9d(extract);
    }
    last = s->f14;
    if (!last)
        return;
    while (last->next)
        last = last->next;
    if (last && s->f4->next == s->f8 && 1 << s->f8->f8 & 0xffe) {
        if (s->f8->f8 == 2)
            sym = s->f8->f14;
        else if (s->f8->f8 == 6 && s->f8->f28->f8 == 2)
            sym = s->f8->f28->f14;
        else
            return;
        if (sym && sym->f4 == 3 && !sym->f14) {
            tail = last->f8;
            t = last->f8;
            if (1 << t->f8 & 0xffe)
                t = t->fc;
            if ((t->f8 == 14 || t->f8 == 18) && t->f1c && t->f1c->f14 == sym) {
                fn_10701b62(t, t->f1c);
                if (t != tail) {
                    fn_1070130c(tail);
                    fn_10701b9d(tail);
                    last->f8 = t;
                }
                value = s->f8;
                fn_1070130c(value);
                fn_10701b9d(value);
                s->f8 = s->f4;
                fn_107431d2(s);
            }
        }
    }
}
