// 0x1070af89 OPEN flags=/O2 /Gr /Ow size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct LIST { LIST *next; int f4; };
struct Tuple { int unk0[6]; LIST *f18; };
extern int g_1079f1a8;
void fn_1070b43a(LIST *, Tuple *);
int fn_1070bea0(Tuple *, int);
Tuple *fn_10707d5c(int, int);
Tuple *FactUnary(Tuple *t, int b, int op)
{
    LIST *p;
    LIST *next;
    for (p = t->f18; p; p = p->next) {
        if (p->f4 != op) {
            return t;
        }
    }
    for (p = t->f18; p; p = next) {
        next = p->next;
        fn_1070b43a(p, t);
    }
    int v = fn_1070bea0(t, b);
    g_1079f1a8 = 1;
    return fn_10707d5c(v, b);
}
