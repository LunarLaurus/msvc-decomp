// 0x10702b18 OPEN flags=/O2 /Gr /Ow size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { unsigned int base; N *next; unsigned int bits; };
struct B { N *head; int kind; };
N *__fastcall fn_107028e2(B *, N *);
N *__fastcall fn_1070192c(B *);
void __fastcall fn_10702bcc(B *, N *);

void fn_10702b18(B *dst, B *sub)
{
    N *n;
    N *s;
    N *d = dst->head;

    for (s = sub->head; d && s; ) {
        if (s->base <= d->base) {
            if (d->base > s->base) {
                s = s->next;
                continue;
            }
            d->bits &= ~s->bits;
            s = s->next;
            if (!d->bits) {
                n = d;
                d = d->next;
                fn_10702bcc(dst, n);
                continue;
            }
        }
        d = d->next;
    }
}
