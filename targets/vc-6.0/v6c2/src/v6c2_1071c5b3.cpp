// 0x1071c5b3 OPEN flags=/O2 /Gr /Ow size=37
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1071c64a differs
// DISTANCE order=112 size=267 slots=0 regs_local=0 regs_eval=0 bytes=14
// SzoInstrHiZero in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; TUPLE *f18; };
int fn_1071c64a(TUPLE *);

#define max(a, b) (((a) > (b)) ? (a) : (b))
#define min(a, b) (((a) < (b)) ? (a) : (b))

int fn_1071c5b3(TUPLE *t)
{
    TUPLE *src;
    TUPLE *next;
    int bits;
    int known;

    switch (t->f4) {
    case 0x15f:
        src = t->f18;
        if ((t->fa & 0xfff) > (src->fa & 0xfff)) {
            bits = ((t->fa & 0xfff) - (src->fa & 0xfff)) * 8;
            known = fn_1071c64a(src);
            if ((src->fa & 0xf000) == 0x2000 || known > 0)
                return known + bits;
        }
        break;
    case 0x172:
        src = t->f18;
        return max(fn_1071c64a(src), fn_1071c64a(src->next));
    case 0x173:
        src = t->f18;
        return min(fn_1071c64a(src), fn_1071c64a(src->next));
    case 0x177:
        src = t->f18;
        known = fn_1071c64a(src);
        next = src->next;
        if (next->f8 == 7 && (known > 0 || (t->fa & 0xf000) == 0x2000))
            known += (int)next->f18;
        return known;
    }
    return 0;
}
