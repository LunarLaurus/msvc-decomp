// 0x1073b368 OPEN flags=/O2 /Gr /Ow size=203
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1073b3c7 is the counterpart of two places in the o...
// DISTANCE order=44 size=37 slots=0 regs_local=0 regs_eval=0 bytes=141
// OPEN: this source repeats 12 instructions of a shared ending that the program holds once
// SchmdAgiStall in the debug symbols of a later release of this program.
struct OPND { OPND *next; int unk4; unsigned char f8; char unk9[15]; int *f18; int unk1c[3]; OPND *f28; OPND *f2c; };
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[15]; OPND *f18; OPND *f1c; };
struct ITEM { int unk0[7]; TUPLE *f1c; };
struct EDGE { int unk0[2]; ITEM *f8; ITEM *fc; };
struct FUNC { int unk0[5]; int f14; };
extern int g_107ac8d4;
extern FUNC *g_107ac378;

__inline int IsStackOp(TUPLE *t)
{
    return t->f4 == 13 || t->f4 == 12 || t->f4 == 0xba || t->f4 == 0xb9;
}

__inline int Uses(OPND *op, int *reg)
{
    if (op->f2c && op->f2c->f18 == reg)
        return 1;
    if (op->f28 && op->f28->f18 == reg)
        return 1;
    return 0;
}

int fn_1073b368(EDGE *edge, int *reg)
{
    TUPLE *to = edge->fc->f1c;
    TUPLE *from;
    OPND *op;

    for (op = to->f18; op; op = op->next) {
        if (op->f8 == 6 || op->f8 == 5)
            return Uses(op, reg);
    }
    for (op = to->f1c; op; op = op->next) {
        if (op->f8 == 6)
            return Uses(op, reg);
    }
    from = edge->f8->f1c;
    if (reg == &g_107ac8d4 && !IsStackOp(from) && IsStackOp(to)) {
        if ((g_107ac378->f14 & 0x1c) == 4 && from->f8 == 14)
            return 2;
        return 1;
    }
    return 0;
}
