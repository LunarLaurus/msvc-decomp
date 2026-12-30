// 0x107017c4 OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; int bits; };
struct B { N *head; int kind; };
N *__fastcall fn_107028e2(B *, N *);
N *__fastcall fn_1070192c(B *);
void __fastcall fn_10702bcc(B *, N *);
void __fastcall fn_10702230(B *, B *);

void fn_107017c4(B *dst, B *src, B *set)
{
    N *n;
    N *d;
    N *l;
    N *s = src->head;

    for (l = d = dst->head; s; s = s->next) {
        if (d) {
            l = d;
            d = d->next;
        } else {
            l = fn_107028e2(dst, l);
        }
        l->base = s->base;
        l->bits = s->bits;
    }
    for (; d; d = n) {
        n = d->next;
        fn_10702bcc(dst, d);
    }
    fn_10702230(dst, set);
}
