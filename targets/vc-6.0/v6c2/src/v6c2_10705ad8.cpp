// 0x10705ad8 OPEN flags=/O2 /Gr /Ow size=120
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1079298d to "__aullrem", which the symbol...
// DISTANCE order=288 size=600 slots=0 regs_local=3 regs_eval=1 bytes=80
// OptApplyIntArith in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[15]; __int64 f18; };
TUPLE *fn_1070635a(TUPLE *, unsigned short, TUPLE *);

TUPLE *fn_10705ad8(TUPLE *t, unsigned short type, TUPLE *a, TUPLE *b)
{
    __int64 value;

    if (!(1 << (type >> 12) & 14) && t->f4 != 0x15f)
        return 0;
    if (a->f8 != 7)
        return 0;
    if (b) {
        if (b->f8 != 7)
            return 0;
        value = b->f18;
    }
    switch (t->f4) {
    case 0x15a:
    case 0x15b:
    case 0x15d:
    case 0x16c:
    case 0x17d:
    case 0x18d:
    case 0x190:
    case 0x191:
        return 0;
    case 0x160:
        a->f18 = ~a->f18;
        break;
    case 0x161:
        a->f18 = -a->f18;
        break;
    case 0x16d:
        a->f18 += value;
        break;
    case 0x16e:
        a->f18 -= value;
        break;
    case 0x16f:
        a->f18 *= value;
        break;
    case 0x171:
        a->f18 <<= value;
        break;
    case 0x172:
        a->f18 &= value;
        break;
    case 0x173:
        a->f18 |= value;
        break;
    case 0x174:
        a->f18 ^= value;
        break;
    case 0x175:
        if (value == 0)
            return 0;
        if ((type & 0xf000) == 0x2000)
            a->f18 = (unsigned __int64)a->f18 / value;
        else
            a->f18 = a->f18 / value;
        break;
    case 0x176:
        if (value == 0)
            return 0;
        if ((type & 0xf000) == 0x2000)
            a->f18 = (unsigned __int64)a->f18 % value;
        else
            a->f18 = a->f18 % value;
        break;
    case 0x177:
        if ((type & 0xf000) == 0x2000)
            a->f18 = (unsigned __int64)a->f18 >> value;
        else
            a->f18 = a->f18 >> value;
        break;
    case 0x15f:
        break;
    default:
        __assume(0);
    }
    return fn_1070635a(a, type, t);
}
