// 0x10743a26 OPEN flags=/O2 /Gr /Ow size=178
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SduRemoveTree in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[11]; SYM *f14; TUPLE *f18; int unk1c[3]; TUPLE *f28; TUPLE *f2c; };
void fn_1070130c(TUPLE *);
void fn_10701b9d(TUPLE *);

__inline int IsTemp(TUPLE *t)
{
    return ((1 << t->f8) & 6) && t->f14->f14;
}

void fn_10743a26(TUPLE *t)
{
    TUPLE *op;

    if ((1 << t->f8) & 0xffe) {
        if (IsTemp(t))
            fn_10743a26(t->f14->f14);
        else if (t->f8 == 6) {
            op = t->f28;
            if ((!op || IsTemp(op)) && (!t->f2c || IsTemp(t->f2c)))
                fn_10743a26(op->f14->f14);
        }
    } else {
        for (op = t->f18; op; op = op->next) {
            if (IsTemp(op))
                fn_10743a26(op->f14->f14);
        }
    }
    fn_1070130c(t);
    fn_10701b9d(t);
}
