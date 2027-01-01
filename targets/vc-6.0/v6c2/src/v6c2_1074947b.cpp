// 0x1074947b OPEN flags=/O2 /Gr /Ow size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct Tuple { Tuple *next; int opcode; unsigned char kind; };
struct ARC { int f0; int unk4; int unk8; struct BLOCK *fc; };
struct BLOCK { int unk0[3]; ARC *fc; int unk10[23]; short f6c; };
BLOCK *fn_1070d2b0(Tuple *);
int GoptQuickInstrPostDominates(Tuple *a, Tuple *b)
{
    BLOCK *ba = fn_1070d2b0(a);
    BLOCK *bb = fn_1070d2b0(b);
    Tuple *t;
    if (ba == bb) {
        for (t = b; t; t = t->next) {
            if (t->kind == 0x19) {
                break;
            }
            if (t == a) {
                return 1;
            }
        }
        return 0;
    }
    while (ba != bb) {
        if (bb->f6c > ba->f6c || !bb->fc || bb->fc->f0) {
            break;
        }
        bb = bb->fc->fc;
    }
    if (ba == bb) {
        return 1;
    }
    return 0;
}
