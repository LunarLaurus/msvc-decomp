// 0x10733134 OPEN flags=/O2 /Gr /Oa /Zp1 size=29
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the jump table used at 0x1073314a cannot be compared
// DISTANCE order=120 size=259 slots=0 regs_local=0 regs_eval=0 bytes=15
// SymMakeUserVar in the debug symbols of a later release of this program.
struct SYM;
struct SYMBOL { int unk0; unsigned char f4; char unk5[3]; SYM *f8; int unkc; int f10; unsigned int f14; char unk18[30]; union { unsigned char c36; struct { unsigned int f36_0 : 4; unsigned int f36_4 : 3; unsigned int f36_7 : 4; unsigned int unk36_11 : 21; }; }; int f3a; };
struct SYM { SYMBOL *f0; unsigned char f4; char unk5[3]; SYM *f8; int unkc; unsigned short f10; char unk12[14]; int f20; };
SYM *fn_10702677(unsigned char);
unsigned short fn_107306af(int, int);

SYM *fn_10733134(SYMBOL *symbol)
{
    SYM *sym;
    unsigned char kind;
    unsigned short type;
    int size;

    if (symbol->f8)
        return symbol->f8;
    switch (symbol->f4) {
    case 1:
        switch (symbol->f36_4) {
        case 1:
            kind = 4;
            break;
        case 2:
        case 6:
            kind = symbol->f36_7 == 4 ? 8 : 7;
            break;
        case 3:
            kind = 5;
            break;
        case 4:
        case 7:
            switch (symbol->f36_7) {
            case 1:
            case 2:
                kind = 7;
                break;
            case 4:
                kind = 8;
                break;
            default:
                kind = 9;
                break;
            }
            break;
        case 5:
            kind = symbol->f14 >> 4 & 2 | 5;
            break;
        case 0:
            kind = 9;
            __assume(0);
        default:
            __assume(0);
        }
        break;
    case 2:
        kind = 4;
        break;
    case 3:
        kind = 11;
        break;
    case 4:
        kind = 10;
        break;
    case 0:
        kind = 9;
        __assume(0);
    default:
        __assume(0);
    }
    sym = fn_10702677(kind);
    symbol->f8 = sym;
    sym->f0 = symbol;
    if (symbol->f4 == 3) {
        type = 0x1004;
        size = 4;
    } else {
        size = symbol->f4 == 4 ? symbol->f3a : symbol->f10;
        type = fn_107306af(symbol->c36 & 0xf, size);
    }
    sym->f10 = type;
    sym->f20 = size;
    sym->f4 = kind;
    sym->f8 = sym;
    return sym;
}
