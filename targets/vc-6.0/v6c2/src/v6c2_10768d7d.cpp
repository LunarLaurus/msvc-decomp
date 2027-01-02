// 0x10768d7d OPEN flags=/O2 /Gr /Ow size=127
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 124 has no counterpart in the target
// DISTANCE order=41 size=17 slots=0 regs_local=0 regs_eval=0 bytes=59
// MscOpcodeAddr in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; int f14; TUPLE *f18; TUPLE *f1c; };
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(), TUPLE *);
TUPLE *fn_10701676(int, unsigned short, int, int, TUPLE *, int, int);
TUPLE *fn_10702c32(int, unsigned short, int);
int fn_10705656(int, unsigned short, int, int);
void fn_10702120();

TUPLE *fn_10768d7d(TUPLE *base, int size)
{
    TUPLE *op = base->f18;
    TUPLE *result;
    unsigned short type = size | 0x5000;

    switch (op->f8) {
    case 1:
    case 2:
        result = fn_10701676(0x14c, type, 0, 0, op, 0, 0);
        break;
    case 3:
        result = fn_10702c32(op->f4, type, fn_10705656(op->f14, type, size, 0));
        break;
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
        op = fn_10701500(0x15b, base->fa, op, fn_10702120, base);
        result = fn_10701676(0x14c, type, 0, 0, op->f1c, 0, 0);
        break;
    default:
        __assume(0);
    }
    return result;
}
