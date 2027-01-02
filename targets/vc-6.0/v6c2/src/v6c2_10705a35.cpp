// 0x10705a35 OPEN flags=/O2 /Gr /Ow size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SbvCalcDataFlow in the debug symbols of a later release of this program.
struct NODE { int f0; NODE *next; int f8; };
struct BV { NODE *head; unsigned char pool; };
BV *fn_1070189b(int);
NODE *fn_107028e2(BV *, NODE *);
void fn_10702bcc(BV *, NODE *);
void fn_10702d37(BV *, BV *, BV *, BV *);
int fn_10702a92(BV *, BV *);
void fn_1070285f(BV *);

__inline BV *Copy(BV *from)
{
    BV *to = fn_1070189b(from->pool);
    NODE *s = from->head;
    NODE *old = to->head;
    NODE *d = old;

    for (; s; s = s->next) {
        if (old) {
            d = old;
            old = old->next;
        } else
            d = fn_107028e2(to, d);
        d->f0 = s->f0;
        d->f8 = s->f8;
    }
    while (old) {
        NODE *next = old->next;

        fn_10702bcc(to, old);
        old = next;
    }
    return to;
}

void fn_10705a35(BV *out, BV *gen, BV *in, BV *kill, int *changed)
{
    BV *saved;

    if (!*changed) {
        saved = Copy(out);
        fn_10702d37(out, in, kill, gen);
        *changed = !fn_10702a92(out, saved);
        fn_1070285f(saved);
    } else
        fn_10702d37(out, in, kill, gen);
}
