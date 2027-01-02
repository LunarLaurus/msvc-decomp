// 0x1073ca24 OPEN flags=/O2 /Gr /Ow size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchmdFindAGI in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; };
struct OPND { OPND *next; int unk4; unsigned char f8; char unk9[15]; SYM *f18; };
struct TUPLE { int unk0[6]; OPND *f18; OPND *f1c; int unk20[2]; OPND *f28; OPND *f2c; };
extern SYM g_107adcd8;
TUPLE *fn_1073cac7(TUPLE *, SYM *);

__inline int UsesFrame(OPND *op)
{
    for (; op; op = op->next) {
        if (op->f8 == 1 && op->f18->f8 == &g_107adcd8)
            return 1;
    }
    return 0;
}

TUPLE *fn_1073ca24(TUPLE *use, TUPLE *def, SYM **reg)
{
    OPND *op;
    OPND *dst;
    TUPLE *agi;
    SYM *sym;

    *reg = 0;
    for (op = use->f1c; op; op = op->next) {
        if (op->f8 == 6)
            return 0;
        if (op->f8 == 1 && op->f18->f8 != &g_107adcd8) {
            *reg = op->f18;
            break;
        }
    }
    sym = *reg;
    if (!sym)
        return 0;
    agi = fn_1073cac7(def, sym);
    if (!agi)
        return 0;
    if (UsesFrame(def->f18))
        return 0;
    dst = def->f18;
    if (dst->f8 == 1 && dst->f18->f8 == sym)
        return 0;
    dst = dst->next;
    if (dst->f8 == 1 && dst->f18->f8 == sym) {
        if (dst != agi->f28 && dst != agi->f2c)
            return 0;
    }
    return agi;
}
