// 0x1073fe2f OPEN flags=/O2 /Gr /Ow size=198
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgCanMoveCode in the debug symbols of a later release of this program.
struct OPERAND { int unk0[2]; unsigned char f8; char unk9[15]; union { __int64 value; int f18; }; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; int unk10[2]; OPERAND *f18; OPERAND *f1c; int f20; unsigned char f24; };
int fn_1071404c(TUPLE *, int);
int fn_10713f53(TUPLE *, int);
void fn_10735280(TUPLE *, TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_10702db0(int, unsigned char, OPERAND *, int, int, void (*)(TUPLE *, TUPLE *), TUPLE *);

void fn_1073fe2f(TUPLE *branch)
{
    TUPLE *first;
    TUPLE *t;

    if (branch->f24 != 4 || branch->f20)
        return;
    first = 0;
    for (t = branch->next; t->f8 != 15; t = t->next) {
        if (t->f9 & 1) {
            if (t->f4 != 0xb9)
                return;
            if (!first)
                first = t;
            if (fn_1071404c(branch, t->f1c->f18) || fn_10713f53(branch, t->f1c->f18))
                return;
        }
    }
    if (!t->f18 || t->f18->f8 != 7 || t->f18->value != 0)
        return;
    if (first)
        fn_10735280(branch, first, t->fc);
    fn_107020fe(t);
    fn_10702db0(16, 0, branch->f18, 0, 0, fn_10702120, branch);
    fn_107020fe(branch);
}
