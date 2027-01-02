// 0x1074ba3f OPEN flags=/O2 /Gr /Ow size=141
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FactGetRem in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; int unk8[4]; TUPLE *f18; };
TUPLE *fn_1074bacc(TUPLE *, TUPLE *, int);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
TUPLE *fn_10707d5c(TUPLE *, int);

TUPLE *fn_1074ba3f(TUPLE *t, TUPLE *factor, int op, int convert)
{
    TUPLE *parent = 0;
    TUPLE *result = t;
    TUPLE *rem = fn_1074bacc(factor, t, op);

    if (t->f4 == convert) {
        parent = t;
        t = t->f18;
    }
    if (t->f4 == op) {
        parent = t;
        if (op == 0x171 || op == 0x177)
            t = t->f18->next;
        else
            t = t->f18;
        if (t->f4 == convert) {
            parent = t;
            t = t->f18;
        }
    }
    if (parent)
        fn_10702130(parent, t, rem);
    else {
        result = rem;
        fn_10701b9d(t);
    }
    return fn_10707d5c(result, 0);
}
