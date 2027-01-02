// 0x1070919c OPEN flags=/O2 /Gr /Oa size=303
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FactCanonSort in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[3]; int fc; int unk10; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20[2]; TUPLE *f28; TUPLE *f2c; };
int fn_10705a0f(TUPLE *);
int fn_10709459(TUPLE *);
int fn_10709518(TUPLE *);
int fn_1070af30(TUPLE *, TUPLE *);
TUPLE *fn_1070ae06(TUPLE *, int (*)(TUPLE *, TUPLE *));

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)
#define IsTempAddr(t) (1 << (t)->f8 & 0x60 && (!(t)->f28 || IsTemp((t)->f28)) && (!(t)->f2c || IsTemp((t)->f2c)) && (t)->f28 != (t)->f2c)

void fn_1070919c(TUPLE *t)
{
    TUPLE *op;

    if (1 << t->f8 & 0xffe)
        return;
    for (op = t->f18; op; op = op->next) {
        if (IsTemp(op))
            op->fc = op->f14->f14->fc;
        else if (IsTempAddr(op))
            op->fc = op->f28->f14->f14->fc;
        else if (1 << op->f8 & 0xffe)
            op->fc = fn_10709459(op);
        else if (fn_10705a0f(op))
            op->f18 = fn_1070ae06(op->f18, fn_1070af30);
    }
    for (op = t->f1c; op; op = op->next) {
        if (IsTempAddr(op))
            op->fc = op->f28->f14->f14->fc;
    }
    if (fn_10705a0f(t))
        t->f18 = fn_1070ae06(t->f18, fn_1070af30);
    t->fc = fn_10709518(t) | fn_10709459(t);
}
