// 0x00401a34 OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; char kind; };
N *__fastcall fn_004019ba(B *, N *);
void __fastcall fn_00401bca(B *, N *);

void fn_00401a34(B *dst, B *src)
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
            l = fn_004019ba(dst, l);
        }
        l->base = s->base;
        l->bits = s->bits;
    }
    for (; d; d = n) {
        n = d->next;
        fn_00401bca(dst, d);
    }
}
