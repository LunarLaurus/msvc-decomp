// 0x10702d53 OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; int kind; };
N *__fastcall fn_107028e2(B *, N *);
void __fastcall fn_10702bcc(B *, N *);
void __fastcall fn_10702b18(B *, B *);
B *__fastcall fn_107019f4(int);

void fn_10702d53(B *dst, B *src, B *sub)
{
    N *n;
    N *d;
    N *l;
    N *s = src->head;

    d = dst->head;
    for (l = d; s; s = s->next) {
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
    fn_10702b18(dst, sub);
}
