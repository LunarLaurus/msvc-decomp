// 0x1070e177 OPEN flags=/O2 /Gr size=229
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptRebuildFlowGraph in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10; char unk11[3]; int f14; TUPLE *f18; union { TUPLE *f1c; unsigned f1cu; }; int unk20[2]; TUPLE *f28; };
TUPLE *fn_10701bcd(int, __int64);
TUPLE *fn_1070d67a(int, unsigned short, TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
void fn_10710188(int, TUPLE *);

__inline void Rehash(TUPLE *op)
{
    unsigned short type = op->fa;
    TUPLE *offset = fn_10701bcd(0x1004, op->f1cu);
    TUPLE *t = fn_1070d67a(0x14c, type, op->f28, offset);

    if (!(offset->f10 & 16))
        fn_10701b9d(offset);
    if (op->f18 != t) {
        op->f18 = t;
        fn_10710188(op->f28->f14, t);
    }
}

void fn_1070e177(TUPLE *t)
{
    TUPLE *op;

    for (op = t->f18; op; op = op->next) {
        if (1 << op->f8 & 0x60)
            Rehash(op);
    }
    for (op = t->f1c; op; op = op->next) {
        if (1 << op->f8 & 0x60)
            Rehash(op);
    }
}
