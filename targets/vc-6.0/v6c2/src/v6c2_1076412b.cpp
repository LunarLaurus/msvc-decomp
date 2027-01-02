// 0x1076412b OPEN flags=/O2 /Gr /Ow size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptFoldToEa in the debug symbols of a later release of this program.
struct SYM;
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; int f18; };
TUPLE *fn_1071346b(int, unsigned short, SYM *, int, TUPLE *, TUPLE *);

TUPLE *fn_1076412b(TUPLE *a, TUPLE *b)
{
    TUPLE *base = 0;
    SYM *sym = 0;
    TUPLE *index = b;
    int op = 0x14c;
    int offset = 0;

    switch (a->f8) {
    case 7:
        offset = a->f18;
        break;
    case 1:
    case 2:
        op = 0x14d;
        index = a;
        base = b;
        break;
    case 3:
        sym = a->f14;
        break;
    default:
        return 0;
    }
    return fn_1071346b(op, 0x1004, sym, offset, index, base);
}
