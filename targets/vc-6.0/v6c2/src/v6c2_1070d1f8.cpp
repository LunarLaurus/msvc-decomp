// 0x1070d1f8 OPEN flags=/O2 /Gr size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptSimpleConstantFoldBlock in the debug symbols of a later release of this program.
struct Tuple { Tuple *next; int opcode; unsigned char kind; };
struct BLOCK { int unk0[7]; Tuple *first; Tuple *last; };
extern Tuple *g_1079f110;
void __fastcall fn_1070cb2d(Tuple *, BLOCK *, int);
void GoptSimpleConstantFoldBlock(BLOCK *b, int f)
{
    Tuple *last = b->last;
    Tuple *t;
    for (t = b->first->next; t != last; t = g_1079f110) {
        g_1079f110 = t->next;
        if (t->kind == 12) {
            fn_1070cb2d(t, b, f);
        }
    }
}
