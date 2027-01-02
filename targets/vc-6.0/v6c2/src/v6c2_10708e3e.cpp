// 0x10708e3e OPEN flags=/O2 /Gr /Ow size=505
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10708fb6 is the counterpart of code that also...
// DISTANCE order=168 size=327 slots=1 regs_local=3 regs_eval=0 bytes=329
// OPEN: the program repeats 12 instructions of a shared ending that this source holds once
// Factoring in the debug symbols of a later release of this program.
struct TUPLE;
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; TUPLE *f18; union { int f1c; TUPLE *dst; }; unsigned char f20; };
struct TUPLE8 { int unk0[6]; __int64 f18; };
extern TUPLE *g_1079f1a4;
int fn_10768a99(TUPLE *);
void fn_1070919c(TUPLE *);
int fn_1070a949(TUPLE *, int, int);
int fn_1070ac49(TUPLE *, TUPLE *);
TUPLE *fn_10707d5c(TUPLE *, TUPLE *);
int fn_1070b9bf(TUPLE *, int, int);
int fn_1070ab0a(TUPLE *, int, int);
void fn_10701b9d(TUPLE *);
void fn_1070c57c(TUPLE *, TUPLE *, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
__int64 fn_1074ad69(TUPLE *);
void fn_1070bd96(TUPLE **, int, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10702967(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_1070178e(int, TUPLE *);

TUPLE *fn_10708e3e(TUPLE *t, TUPLE *parent)
{
    TUPLE *s;
    TUPLE *node;
    TUPLE *shift;
    unsigned char condition;

    switch (t->f4) {
    case 0x16d:
        for (s = t->f18; s; s = s->next) {
            if (s->f4 == 0x171 && fn_10768a99(s))
                fn_1070919c(s);
        }
        if (fn_1070a949(t, 0x16f, 0x161))
            return fn_10707d5c(t, parent);
        if (fn_1070ac49(t, parent))
            return fn_10707d5c(t, parent);
        break;
    case 0x172:
        if (fn_1070a949(t, 0x173, 0x145)
            || fn_1070b9bf(t, 0x171, 0x145) && fn_1070a949(t, 0x171, 0x145)
            || fn_1070b9bf(t, 0x177, 0x145) && fn_1070a949(t, 0x177, 0x145))
            return fn_10707d5c(t, parent);
        break;
    case 0x173:
    case 0x174:
        if (fn_1070a949(t, 0x172, 0x145)
            || fn_1070b9bf(t, 0x171, 0x145) && fn_1070a949(t, 0x171, 0x145)
            || fn_1070b9bf(t, 0x177, 0x145) && fn_1070a949(t, 0x177, 0x145)
            || fn_1070ac49(t, parent))
            return fn_10707d5c(t, parent);
        break;
    case 0x17d:
        if (parent)
            condition = parent->f20;
        else
            condition = *(unsigned char *)&g_1079f1a4->fa;
        if (fn_1070b9bf(t, 0x177, 0x145) && fn_1070ab0a(t, 0x177, 0x145)
            || ((t->fa & 0xf000) != 0x1000 || condition == 1 || condition == 2)
               && fn_1070b9bf(t, 0x171, 0x145) && fn_1070ab0a(t, 0x171, 0x145)) {
            if (t->f18->next) {
                fn_10701b9d(t->f18->next);
                t->f18->next = 0;
            }
            shift = t->f18;
            node = shift->f18;
            t->f18 = node->f18;
            node->f18 = 0;
            if (parent) {
                fn_1070c57c(parent, t, shift);
                fn_1070ba3f(parent, t);
            }
            fn_10702130(shift, node, t);
            ((TUPLE8 *)shift->f18->next)->f18 = fn_1074ad69(shift);
            node = shift;
            shift->f18->next->fa = shift->fa;
            node->f4 = 0x172;
            fn_1070bd96(&node, 0x17d, parent);
            t = node;
            break;
        }
        if ((condition == 1 || condition == 2) && t->f18->f4 == 0x172 && t->f18->next->f4 == 0x172 && fn_1070ab0a(t, 0x172, 0x145)) {
            fn_10702967(t, fn_10701bcd(t->fa, 0));
            s = t->f18->f18->next;
            s->f4 = 0x174;
            fn_10702c7b(s, s->dst, fn_10702a51(s->fa));
            fn_1070178e(((int *)s->dst)[5], s);
        }
        break;
    }
    return t;
}
