// 0x10702ac8 OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; char kind; };
N *__fastcall fn_107028e2(B *, N *);
void __fastcall fn_10702bcc(B *, N *);

void fn_10702ac8(B *dst, B *src)
{
    N *s;
    N *d;
    N *l;
    N *n;

    s = src->head;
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
}
