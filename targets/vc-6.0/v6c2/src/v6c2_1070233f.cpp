// 0x1070233f OPEN flags=/O2 /Gr /Ow size=152
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10702367 is the counterpart of two places in the object
// DISTANCE order=52 size=8 slots=0 regs_local=0 regs_eval=2 bytes=109
// OPEN: this source repeats 4 instructions of a shared ending that the program holds once
// SbvNext in the debug symbols of a later release of this program.
struct CHUNK { int f0; CHUNK *next; unsigned f8; };
struct SET { CHUNK *first; };
extern SET *g_107ac524;
extern CHUNK *g_107ac528;
extern unsigned g_107ac52c;

__inline int FirstBit(unsigned bits)
{
    unsigned i;

    for (i = 0; i < 32; i++) {
        if (bits & 1 << i)
            return i;
    }
    return -1;
}

int fn_1070233f(SET *set)
{
    int bit;

    if (set) {
        g_107ac524 = set;
        g_107ac528 = set->first;
        if (g_107ac528)
            g_107ac52c = g_107ac528->f8;
        else
            g_107ac52c = 0;
    } else if (!g_107ac52c) {
        if (!g_107ac528)
            return -1;
        g_107ac528 = g_107ac528->next;
        if (!g_107ac528)
            return -1;
        g_107ac52c = g_107ac528->f8;
    }
    bit = FirstBit(g_107ac52c);
    if (bit != -1) {
        bit += g_107ac528->f0;
        g_107ac52c &= ~(1 << (bit & 31));
    }
    return bit;
}
