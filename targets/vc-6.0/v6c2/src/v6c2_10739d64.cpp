// 0x10739d64 OPEN flags=/O2 /Gr /Ow size=67
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107025f1 differs
// DISTANCE order=17 size=13 slots=0 regs_local=0 regs_eval=0 bytes=57
// OPEN: this source repeats 2 instructions of a shared ending that the program holds once
// MdmGetLoadedImmed in the debug symbols of a later release of this program.
struct TUPLE;
struct SYM { int unk0[2]; int f8; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[15]; SYM *f18; int unk1c[3]; TUPLE *f28; TUPLE *f2c; };
int fn_107025f1(TUPLE *, TUPLE *);

int fn_10739d64(TUPLE *t, TUPLE *u)
{
    int number;

    if (u->f8 != 1)
        return fn_107025f1(u, t);
    if (t->f8 == 6) {
        number = u->f18->f8;
        if (t->f28 && t->f28->f18->f8 == number)
            return 1;
        if (t->f2c && t->f2c->f18->f8 == number)
            return 1;
    }
    return 0;
}
