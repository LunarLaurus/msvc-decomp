// 0x1073746c OPEN flags=/O2 /Gr /Ow size=156
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct REG { int unk0[7]; int f1c; };
struct SYM { int unk0[2]; REG *f8; };
struct SET;
struct OPERAND { OPERAND *next; int unk4; unsigned char f8; char unk9[11]; SET *f14; SYM *f18; };
struct TUPLE { int unk0[6]; OPERAND *f18; OPERAND *f1c; };
struct BLOCK { int unk0[11]; int f2c; };
int fn_1070233f(SET *);

void fn_1073746c(TUPLE *t, BLOCK *block)
{
    OPERAND *op;
    int reg;

    for (op = t->f18; op; op = op->next) {
        if (op->f8 == 1)
            block->f2c |= 1 << op->f18->f8->f1c;
        else if (op->f8 == 10) {
            for (reg = fn_1070233f(op->f14); reg != -1; reg = fn_1070233f(0))
                block->f2c |= 1 << reg;
        }
    }
    for (op = t->f1c; op; op = op->next) {
        if (op->f8 == 1)
            block->f2c |= 1 << op->f18->f8->f1c;
        else if (op->f8 == 10) {
            for (reg = fn_1070233f(op->f14); reg != -1; reg = fn_1070233f(0))
                block->f2c |= 1 << reg;
        }
    }
}
