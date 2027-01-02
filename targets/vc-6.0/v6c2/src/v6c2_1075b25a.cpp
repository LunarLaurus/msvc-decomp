// 0x1075b25a OPEN flags=/O2 /Gr /Ow size=197
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RemoveBESyms in the debug symbols of a later release of this program.
struct FESYM { int unk0; char unk4; unsigned char f5; };
struct SYM { int unk0; unsigned char f4; char unk5[3]; FESYM *f8; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; char unka[10]; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct FUNC { int unk0[2]; BLOCK **f8; };
extern SYM *g_1079bd90;
void fn_10701b9d(TUPLE *);
void fn_1070596a(FESYM *);

__inline void MarkSym(SYM *sym)
{
    if (sym->f4 == 3 || sym->f4 == 4 || sym->f4 == 5 || sym->f4 == 6) {
        if (sym != g_1079bd90 && !(sym->f8->f5 & 0x80))
            fn_1070596a(sym->f8);
    }
}

void fn_1075b25a(FUNC *func)
{
    TUPLE *t;
    TUPLE *next;
    TUPLE *op;

    for (t = (*func->f8)->f1c; t; t = next) {
        next = t->next;
        if (t->f9 & 1) {
            for (op = t->f1c; op; op = op->next) {
                if ((1 << op->f8) & 6)
                    MarkSym(op->f14);
            }
            for (op = t->f18; op; op = op->next) {
                if (op->f8 == 2)
                    MarkSym(op->f14);
            }
        }
        if (t->f8 != 0x1a)
            fn_10701b9d(t);
    }
}
