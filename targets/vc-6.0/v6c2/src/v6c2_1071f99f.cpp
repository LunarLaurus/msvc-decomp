// 0x1071f99f OPEN flags=/O2 /Gr /Ow size=61
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1071f9c7 is the counterpart of code th...
// DISTANCE order=34 size=35 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: the program repeats 2 instructions of a shared ending that this source holds once
// SzoInstrPropagatesHiGarbage in the debug symbols of a later release of this program.
struct SYM { char unk0[0x31]; unsigned char f31; };
struct Tuple { Tuple *next; int opcode; unsigned char kind; unsigned char f9; unsigned short type; int f0c; int f10; SYM *f14; Tuple *f18; Tuple *f1c; };
int SzoInstrPropagatesHiGarbage(Tuple *t)
{
    switch (t->opcode) {
    case 0x15b: case 0x160: case 0x161: case 0x16d: case 0x16e: case 0x16f: case 0x172: case 0x173: case 0x174:
        return t->f1c->f14->f31;
    case 0x171: case 0x175: case 0x177:
        return 0;
    default:
        return 0;
    }
}
