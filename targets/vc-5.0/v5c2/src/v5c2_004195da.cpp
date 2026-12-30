// 0x004195da OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; int bits; };
struct B { N *head; int kind; };
N *__fastcall fn_004019ba(B *, N *);
N *__fastcall fn_1070192c(B *);
void __fastcall fn_00401bca(B *, N *);
void __fastcall fn_00401c2e(B *, B *);

void fn_004195da(B *dst, B *src, B *set)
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
            l = fn_004019ba(dst, l);
        }
        l->base = s->base;
        l->bits = s->bits;
    }
    for (; d; d = n) {
        n = d->next;
        fn_00401bca(dst, d);
    }
    fn_00401c2e(dst, set);
}
