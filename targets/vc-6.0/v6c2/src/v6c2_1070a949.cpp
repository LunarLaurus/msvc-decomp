// 0x1070a949 OPEN flags=/O2 /Gr /Oa size=344
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE { TUPLE *next; int f4; int unk8[4]; TUPLE *f18; };
extern int g_1079f1a8;
extern int g_1079f1f0;
extern int g_1079f1f4;
void fn_1070919c(TUPLE *);
void fn_1070c5df();
void fn_1070c5f0(TUPLE *, int, int);
void fn_1070c6ac(TUPLE *, int, int);
TUPLE *fn_1070aaa1(TUPLE *);
int fn_1070aae8(TUPLE *, TUPLE *);
void fn_1074b8d4(TUPLE *, TUPLE *, TUPLE *, int, int);
void fn_107011f0();
int fn_1070ab0a(TUPLE *, int, int);

int fn_1070a949(TUPLE *t, int inner, int outer)
{
    int changed = 0;
    TUPLE *a = t->f18;
    TUPLE *b = a->next;
    TUPLE *next;

    g_1079f1f0 = outer;
    g_1079f1f4 = inner;
    if (b->next || a->f4 == inner || b->f4 == inner || a->f4 == outer && a->f18->f4 == inner || b->f4 == outer && b->f18->f4 == inner) {
        fn_1070919c(t);
        fn_1070c5df();
        fn_1070c5f0(t, inner, outer);
        fn_1070c6ac(t, inner, outer);
    }
    for (b = t->f18->next; b; b = next) {
        next = b->next;
        if ((inner == 0x171 || inner == 0x177) && (t->f18->f4 != inner || b->f4 != inner))
            break;
        if (!fn_1070aae8(fn_1070aaa1(t->f18), fn_1070aaa1(b)))
            break;
        changed = g_1079f1a8 = 1;
        fn_1074b8d4(t, t->f18, b, inner, outer);
    }
    fn_107011f0();
    if (changed)
        return 1;
    return fn_1070ab0a(t, inner, outer);
}
