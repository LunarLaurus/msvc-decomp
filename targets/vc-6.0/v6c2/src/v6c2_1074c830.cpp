// 0x1074c830 OPEN flags=/O2 /Gr size=251
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1074c891 is the counterpart...
// DISTANCE order=143 size=229 slots=0 regs_local=1 regs_eval=2 bytes=207
// OPEN: this source repeats 6 instructions of a shared ending that the program holds once
// GoptCommonSubExpression in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; char unk5[15]; struct TUPLE *f14; int f18; int f1c; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; short unk10; char unk12; char f13; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct STATE { int unk0; TUPLE *f4; };
struct BLOCK;
struct FUNC;
struct BITS;
extern BITS *g_107ae1b8;
extern STATE *g_1079f124;
int fn_1070f18c(TUPLE *, TUPLE *);
int fn_107034d4(TUPLE *);
void fn_107020ee(TUPLE *);
int fn_10702317(BITS *, int);
int fn_1071128f(BITS *, SYM *);
TUPLE *fn_107034c5(TUPLE *, TUPLE **);
TUPLE *fn_1074c733(TUPLE *, TUPLE *, TUPLE *, BLOCK *, FUNC *, int);

#define IsSym(t) (1 << (t)->f8 & 6)

__inline int IsAvail(SYM *sym)
{
    int bit = sym->f1c;

    if (sym->f14)
        return 0;
    return fn_10702317(g_107ae1b8, bit);
}

TUPLE *fn_1074c830(TUPLE *t, BLOCK *block, FUNC *func)
{
    TUPLE *use;
    TUPLE *user;
    SYM *sym;
    int value;

    if (t->f4 == 0x15b) {
        if (!fn_1070f18c(t, t->f18))
            return t;
        if (fn_107034d4(t))
            return t;
        if ((t->fa & 0xf000) == 0x5000 && IsSym(t->f1c) && t->f1c->f14->f4 == 3)
            return t;
        fn_107020ee(t);
        return 0;
    }
    if (t->f4 == 0x17d || t->f4 == 0x18f) {
        if (t->f4 == 0x18f && IsSym(t->f1c)) {
            sym = t->f1c->f14;
            if (sym->f18 && IsAvail(sym)) {
                if (fn_107034d4(t))
                    return t;
                fn_107020ee(t);
                return 0;
            }
        }
        if (!t->f14)
            return t;
        switch (fn_1071128f(g_107ae1b8, t->f14)) {
        case 1:
            value = 1;
            break;
        case 2:
            value = 0;
            break;
        default:
            return t;
        }
        if (t->f4 == 0x18f) {
            user = t;
            t = (TUPLE *)t->f18->f14->f14;
        } else
            user = fn_107034c5(t, &use);
        return fn_1074c733(t, user, use, block, func, value);
    }
    if (t->f1c && IsSym(t->f1c)) {
        sym = t->f1c->f14;
        if (sym->f18 && IsAvail(sym)) {
            if (fn_107034d4(t))
                return t;
            if (t->f13 == 3) {
                t->f9 |= 16;
                if (g_1079f124 && g_1079f124->f4 == t)
                    return t;
                return 0;
            }
            fn_107020ee(t);
            return 0;
        }
    }
    return t;
}
