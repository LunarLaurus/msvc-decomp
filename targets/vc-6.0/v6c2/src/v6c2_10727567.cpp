// 0x10727567 OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct Tuple { Tuple *next; int opcode; unsigned char kind; unsigned char f9; unsigned short type; Tuple *f0c; unsigned char f10_0 : 6; unsigned char f10_6 : 1; unsigned char f10_7 : 1; };
unsigned int MscUnsafeQuestionArmLeaf(Tuple *t)
{
    switch (t->kind) {
    case 7: case 8: case 9: case 10: case 11:
        return 0;
    case 1: case 2: case 3: case 4:
        return t->f10_6;
    case 5: case 6:
        return 1;
    default:
        __assume(0);
    }
}
