// 0x10722bca OPEN flags=/O2 /Gr /Oa size=190
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 116 has no counterpart in the target
// DISTANCE order=35 size=18 slots=0 regs_local=0 regs_eval=0 bytes=142
// SzoRetypeLeaf in the debug symbols of a later release of this program.
struct TUPLE;
struct REG { int unk0; unsigned char f4; };
struct SYM { int unk0; unsigned char f4; char unk5[15]; TUPLE *f14; int unk18; unsigned int f1c; int unk20; int f24; unsigned int f28; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int fc; unsigned char f10; char unk11[3]; SYM *f14; union { TUPLE *f18; REG *r18; __int64 i18; }; int unk20; int f24; TUPLE *f28; };
TUPLE *fn_10701ed1(TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
REG *fn_107119f6(REG *, int, int);
__int64 fn_10701c03(__int64, unsigned short);

TUPLE *fn_10722bca(TUPLE *t, unsigned short type, int offset)
{
    int size;

    if (t->fa == type)
        return t;
    size = type & 0xfff;
    switch (t->f8) {
    case 1:
    case 2:
        t->f14 = fn_10705656(t->f14, type, size, offset);
        if (t->f8 == 1 && t->r18->f4 == 1)
            t->r18 = fn_107119f6(t->r18, size * 8, offset * 8);
        break;
    case 7:
        t->i18 = fn_10701c03(t->i18, type);
        break;
    case 5:
    case 6:
        t->f24 += offset;
        break;
    default:
        __assume(0);
    }
    t->fa = type;
    return t;
}
