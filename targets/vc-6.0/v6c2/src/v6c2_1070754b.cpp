// 0x1070754b OPEN flags=/O2 /Gr /Ow size=63
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070758a differs
// DISTANCE order=59 size=145 slots=0 regs_local=2 regs_eval=1 bytes=27
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[3]; TUPLE *prev; int unk10; SYM *f14; TUPLE *f18; int unk1c; TUPLE *f20; int unk24; TUPLE *f28; };
extern TUPLE *g_1079f1a0;
extern TUPLE *g_1079f1a4;
TUPLE *fn_1070758a(TUPLE *);
TUPLE *fn_1070760c(TUPLE *);
TUPLE *fn_107272fd(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

TUPLE *fn_1070754b(TUPLE *t)
{
    TUPLE *op;

    if (!t->f18)
        return t;
    switch (t->f4) {
    case 0x16c:
        if (t->f18->f8 == 6) {
            if (!IsTemp(t->f18->f28))
                return t;
            g_1079f1a4 = t;
            t = t->f18->f28->f14->f14;
        } else {
            if (!IsTemp(t->f18))
                return t;
            g_1079f1a4 = t;
            t = t->f18->f14->f14;
        }
        break;
    case 0x185:
        g_1079f1a4 = t;
        t = t->f18->next->f14->f14;
        break;
    case 0x1ab:
        if (t->f20) {
            op = fn_107272fd(t->f20);
            while (op && op->f4 != 0x1ac)
                op = op->prev;
            fn_1070754b(op);
        }
        return t;
    default:
        g_1079f1a4 = 0;
        break;
    }
    g_1079f1a0 = t->next;
    return fn_1070758a(fn_1070760c(t));
}
