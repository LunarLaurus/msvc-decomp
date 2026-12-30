// 0x0040d5f5 OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; unsigned char kind; };
N *__fastcall fn_004019ba(B *, N *);
void __fastcall fn_00401bca(B *, N *);
char __fastcall fn_10702230(B *, B *);
B *__fastcall fn_00401863(int);

B *fn_0040d5f5(B *src)
{
    B *v0;
    N *s;
    N *d;
    N *l;
    N *n;

    for (l = d = (v0 = fn_00401863(src->kind))->head, s = src->head; s; s = s->next) {
        if (d) {
            l = d;
            d = d->next;
        } else {
            l = fn_004019ba(v0, l);
        }
        l->base = s->base;
        l->bits = s->bits;
    }
    for (; d; d = n) {
        n = d->next;
        fn_00401bca(v0, d);
    }
    return v0;
}
