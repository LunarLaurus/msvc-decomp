// 0x1073d20d OPEN flags=/O2 /Gr /Ow /Zp1 size=42
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10786b7c differs
// DISTANCE order=107 size=262 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: the program repeats 4 instructions of a shared ending that this source holds once
// FgMdInstrsMatch in the debug symbols of a later release of this program.
struct TUPLE;
struct LINK { LINK *f0; };
struct SYM { char unk0[50]; LINK *f32; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; union { unsigned short fa; unsigned char ca; }; int unkc[2]; SYM *f14; TUPLE *f18; TUPLE *f1c; int f20; };
int fn_1073d320(TUPLE *, TUPLE *);
int fn_10786b7c(TUPLE *);

int fn_1073d20d(TUPLE *a, TUPLE *b)
{
    LINK *s;
    LINK *u;

    if (a->f4 != b->f4)
        return 0;
    if (a->f8 == 0x16)
        return fn_10786b7c(a);
    switch (a->f8) {
    case 12:
    case 13:
    case 15:
        if (((a->fa ^ b->fa) & 0xfff) == 0 && fn_1073d320(a->f1c, b->f1c) && fn_1073d320(a->f18, b->f18))
            return 1;
        return 0;
    case 17:
        if (a->ca == b->ca && fn_1073d320(a->f18, b->f18))
            return 1;
        if (a->ca != b->ca)
            return 0;
        if (a->f18->f8 != 4)
            return 0;
        s = a->f18->f14->f32;
        if (s == 0)
            return 0;
        if (b->f18->f8 != 4)
            return 0;
        u = b->f18->f14->f32;
        if (u == 0)
            return 0;
        if (s->f0 == u || u->f0 == s)
            return 1;
        return 0;
    case 14:
        if (((a->fa ^ b->fa) & 0xfff) == 0 && fn_1073d320(a->f1c, b->f1c) && fn_1073d320(a->f18, b->f18) && a->f20 == b->f20)
            return 1;
        return 0;
    case 19:
    case 20:
    case 21:
        return 0;
    default:
        __assume(0);
    }
}
