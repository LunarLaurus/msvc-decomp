// 0x1074974c OPEN flags=/O2 /Gr /Ow size=84
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10749733 differs
// DISTANCE order=56 size=92 slots=0 regs_local=0 regs_eval=2 bytes=53
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[11]; SYM *f14; TUPLE *f18; int unk1c[3]; TUPLE *f28; TUPLE *f2c; };
int fn_10749733(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

int fn_1074974c(TUPLE *t)
{
    if (1 << t->f8 & 0xffe) {
        if (IsTemp(t))
            return fn_10749733(t->f14->f14);
        if (t->f8 == 6 && (!t->f28 || IsTemp(t->f28)) && (!t->f2c || IsTemp(t->f2c)))
            return fn_10749733(t->f28->f14->f14);
        return 0;
    }
    for (t = t->f18; t; t = t->next) {
        if (fn_1074974c(t))
            return 1;
    }
    return 0;
}
