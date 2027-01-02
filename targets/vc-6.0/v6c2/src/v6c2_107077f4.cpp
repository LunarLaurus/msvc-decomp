// 0x107077f4 OPEN flags=/O2 /Gr /Ow size=58
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070782e differs
// DISTANCE order=54 size=134 slots=0 regs_local=0 regs_eval=0 bytes=42
// OptFindPureExpr in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; int unk1c[3]; TUPLE *f28; TUPLE *f2c; };
int fn_10707721(TUPLE *, TUPLE *);
void fn_1070760c(TUPLE *);
void fn_1070130c(TUPLE *);
void fn_1070782e(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

void fn_107077f4(TUPLE *t)
{
    TUPLE *src;
    TUPLE *def;

    for (src = t->f18; src; src = src->next) {
        if (src->f10 & 32)
            continue;
        if (IsTemp(src)) {
            def = src->f14->f14;
            if (fn_10707721(def, src))
                fn_1070760c(def);
            else
                fn_107077f4(def);
        } else if (1 << src->f8 & 0x60) {
            if (src->f28 && !IsTemp(src->f28))
                continue;
            if (src->f2c && !IsTemp(src->f2c))
                continue;
            if (src->f28 == src->f2c)
                continue;
            fn_1070760c(src->f28->f14->f14);
        }
    }
    fn_1070130c(t);
    fn_1070782e(t);
}
