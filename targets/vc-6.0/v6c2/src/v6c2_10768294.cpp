// 0x10768294 OPEN flags=/O2 /Gr /Oa size=199
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ApparentlyLegalUseBeforeDef in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; int f8; int unkc[2]; struct TUPLE *f14; int unk18[2]; int f20; int f24; };
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[3]; SYM *f14; int unk18; TUPLE *f1c; };
TUPLE *fn_107034c5(TUPLE *, int *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)
#define IsShift(t) ((t)->f4 == 0x172 || (t)->f4 == 0x173 || (t)->f4 == 0x174)

int fn_10768294(TUPLE *t, TUPLE *op)
{
    SYM *sym;
    SYM *dst;
    TUPLE *def;
    int shift;
    int unused;

    if (op->f10 & 32)
        return 0;
    sym = op->f14;
    def = t;
    shift = IsShift(t);
    while (def->f1c && IsTemp(def->f1c)) {
        def = fn_107034c5(def, &unused);
        if (IsShift(def))
            shift = 1;
    }
    if (!shift || !def->f1c || def->f1c->f8 != 2)
        return 0;
    dst = def->f1c->f14;
    return dst->f8 != sym->f8 ? 0 : dst != sym ? dst->f24 < sym->f20 + sym->f24 && sym->f24 < dst->f20 + dst->f24 : 1;
}
