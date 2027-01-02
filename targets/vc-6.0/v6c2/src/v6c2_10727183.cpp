// 0x10727183 OPEN flags=/O2 /Gr /Ow size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MdmFixOpcodeForMemToReg in the debug symbols of a later release of this program.
struct SYM;
struct OPERAND { OPERAND *next; int unk4; unsigned char f8; char unk9[15]; SYM *f18; };
struct TUPLE { int unk0; int f4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; int unk10[2]; OPERAND *f18; OPERAND *f1c; };
void fn_10702130(TUPLE *, OPERAND *, OPERAND *);
void fn_107020fe(TUPLE *);

void fn_10727183(TUPLE *t, OPERAND *op)
{
    TUPLE *last = t;

    if (t->f4 == 47 && t->f18->f8 == 1 && t->f18->next->f8 == 7 && !t->f18->next->f18) {
        t->f4 = 51;
        fn_10702130(t, t->f18->next, t->f18);
    }
    t->f9 &= ~4;
    do {
        t = t->fc;
    } while (!(t->f9 & 1) || op != t->f1c && op != t->f18);
    t->f9 &= ~4;
    if (last->f4 == 1 && last->f18->f8 == 1 && last->f1c->f8 == 1 && last->f1c->f18 == last->f18->f18)
        fn_107020fe(last);
}
