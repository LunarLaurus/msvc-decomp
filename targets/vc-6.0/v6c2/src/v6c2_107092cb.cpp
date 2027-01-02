// 0x107092cb OPEN flags=/O2 /Gr /Oa size=398
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptLeftWeightTree in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[3]; int fc; char unk10; unsigned char f11a : 7; unsigned char f11b : 1; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20[2]; TUPLE *f28; TUPLE *f2c; };
int fn_10705a0f(TUPLE *);
int fn_10709459(TUPLE *);
int fn_10709518(TUPLE *);
int fn_1070af30(TUPLE *, TUPLE *);
TUPLE *fn_1070ae06(TUPLE *, int (*)(TUPLE *, TUPLE *));

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)
#define IsTempAddr(t) (1 << (t)->f8 & 0x60 && (!(t)->f28 || IsTemp((t)->f28)) && (!(t)->f2c || IsTemp((t)->f2c)) && (t)->f28 != (t)->f2c)

TUPLE *fn_107092cb(TUPLE *t)
{
    TUPLE *op;
    int pure = 1;

    if (!t->f18)
        return t;
    for (op = t->f18; op; op = op->next) {
        if (IsTemp(op)) {
            op->fc = fn_107092cb(op->f14->f14)->fc;
            pure &= op->f11b;
        } else if (IsTempAddr(op)) {
            op->fc = fn_107092cb(op->f28->f14->f14)->fc;
            pure &= op->f11b;
        } else if (1 << op->f8 & 0xffe)
            op->fc = fn_10709459(op);
        else {
            fn_107092cb(op);
            pure &= op->f1c->f11b;
        }
    }
    for (op = t->f1c; op; op = op->next) {
        if (IsTempAddr(op))
            op->fc = fn_107092cb(op->f28->f14->f14)->fc;
    }
    if (fn_10705a0f(t))
        t->f18 = fn_1070ae06(t->f18, fn_1070af30);
    t->fc = fn_10709518(t) | fn_10709459(t);
    return t;
}
