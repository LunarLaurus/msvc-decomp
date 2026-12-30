// 0x107015e7 OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; unsigned char kind; };
N *__fastcall fn_107028e2(B *, N *);
void __fastcall fn_10702bcc(B *, N *);
char __fastcall fn_10702230(B *, B *);
B *__fastcall fn_1070189b(int);

B *fn_107015e7(B *src)
{
    B *v0;
    N *s;
    N *d;
    N *l;
    N *n;

    for (l = d = (v0 = fn_1070189b(src->kind))->head, s = src->head; s; s = s->next) {
        if (d) {
            l = d;
            d = d->next;
        } else {
            l = fn_107028e2(v0, l);
        }
        l->base = s->base;
        l->bits = s->bits;
    }
    for (; d; d = n) {
        n = d->next;
        fn_10702bcc(v0, d);
    }
    return v0;
}
