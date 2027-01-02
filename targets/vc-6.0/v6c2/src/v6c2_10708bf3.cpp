// 0x10708bf3 OPEN flags=/O2 /Gr /Ow size=587
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10708d81 is the counterpart of two places in ...
// DISTANCE order=181 size=101 slots=0 regs_local=10 regs_eval=0 bytes=465
// OPEN: this source repeats 1 instruction of a shared ending that the program holds once
// OptTdCanonTree in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20[2]; TUPLE *f28; };
extern int g_1079f1a8;
TUPLE *fn_107441d4(TUPLE *, TUPLE *);
TUPLE *fn_1070bf21(TUPLE *, TUPLE *);
TUPLE *fn_1070b43a(TUPLE *, TUPLE *);
TUPLE *fn_1070bea0(TUPLE *, TUPLE *);
int fn_1070bd96(TUPLE **, int, TUPLE *);

TUPLE *fn_10708bf3(TUPLE *t, TUPLE *parent)
{
    TUPLE *src;
    TUPLE *s;
    TUPLE *next;
    int changed;

    switch (t->f8) {
    case 1:
    case 2:
        if (1 << t->f8 & 6 && t->f14->f14 && t->f14->f14->f4 == 0x15b)
            t = fn_107441d4(t, parent);
        break;
    case 5:
    case 6:
        src = t->f28;
        if (src && 1 << src->f8 & 6 && src->f14->f14 && src->f14->f14->f4 == 0x15b)
            t = fn_107441d4(t, parent);
        break;
    case 12:
        src = t->f18;
        switch (t->f4) {
        case 0x15f:
            t = fn_1070bf21(t, parent);
            break;
        case 0x161:
            if (src->f4 == 0x16d) {
                t = fn_1070b43a(t, parent);
                for (s = t->f18; s; s = next) {
                    next = s->next;
                    fn_1070bea0(s, t);
                }
                g_1079f1a8 = 1;
            }
            break;
        case 0x16f:
            fn_1070bd96(&t, 0x16d, parent);
            break;
        case 0x171:
            if (src->f4 == 0x16d && fn_1070bd96(&t, 0x16d, parent))
                break;
        case 0x177:
            if (src->f4 == 0x172 && fn_1070bd96(&t, 0x172, parent))
                break;
            if (src->f4 == 0x173 && fn_1070bd96(&t, 0x173, parent))
                break;
            if (src->f4 == 0x174)
                fn_1070bd96(&t, 0x174, parent);
            break;
        case 0x172:
            if (!fn_1070bd96(&t, 0x173, parent))
                fn_1070bd96(&t, 0x174, parent);
            break;
        case 0x173:
            if (src->f4 == 0x172 && !(1 << src->f18->next->f8 & 0x380))
                fn_1070bd96(&t, 0x172, parent);
            break;
        case 0x17d:
            /* a guess: the original has an entry for this case, which does nothing */
            src = t->f18->next;
            break;
        }
        break;
    }
    if (!(1 << t->f8 & 0xffe)) {
        changed = 0;
        for (s = t->f18; s; s = next) {
            next = s->next;
            if (fn_10708bf3(s, t) != s)
                changed = 1;
        }
        if (changed)
            return fn_10708bf3(t, parent);
    }
    return t;
}
