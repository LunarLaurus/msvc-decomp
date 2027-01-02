// 0x1070791f OPEN flags=/O2 /Gr /Ow size=508
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107921e8 differs
// DISTANCE order=104 size=12 slots=0 regs_local=1 regs_eval=0 bytes=334
// OptPureExpr in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; int fc; int unk10; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; char f12; char unk13; SYM *f14; TUPLE *f18; TUPLE *f1c; };
extern int g_1079f1a8;
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_10702a51(unsigned short);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
TUPLE *fn_10707b1b(TUPLE *);
TUPLE *fn_10707ca8(TUPLE *, TUPLE *, int);
TUPLE *fn_10708bf3(TUPLE *, TUPLE *);
TUPLE *fn_1070896e(TUPLE *, TUPLE *);
TUPLE *fn_10709933(TUPLE *, TUPLE *);
void fn_1070596a(SYM *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070782e(TUPLE *);
__declspec(noreturn) void __cdecl fn_10796aa0(int, const char *, int);
#define SetDef(s, t) if ((s)->f8->fc) fn_1070178e(s, t); else (s)->f14 = t
#define IsLeaf(t) (1 << (t)->f8 & 0xffe)

TUPLE *fn_1070791f(TUPLE *t)
{
    TUPLE *dst = fn_10701ed1(t->f1c);
    TUPLE *old = t->f1c;
    int count;

    fn_10702c7b(t, old, fn_10702a51(old->fa));
    SetDef(t->f1c->f14, t);
    t = fn_10707b1b(t);
    count = 0;
    do {
        if (++count > 100)
            fn_10796aa0(1, "E:\\8168\\vc98\\p2\\src\\P2\\optimize.c", 0x1c9);
        g_1079f1a8 = 0;
        t = fn_10707ca8(t, 0, 0);
        t = fn_10708bf3(t, 0);
    } while (g_1079f1a8 && !IsLeaf(t));
    if (!IsLeaf(t)) {
        count = 0;
        do {
            if (++count > 100)
                fn_10796aa0(1, "E:\\8168\\vc98\\p2\\src\\P2\\optimize.c", 0x1dc);
            g_1079f1a8 = 0;
            t = fn_10707ca8(t, 0, 1);
        } while (g_1079f1a8 && !IsLeaf(t));
    }
    if (!IsLeaf(t)) {
        count = 0;
        do {
            if (++count > 100)
                fn_10796aa0(1, "E:\\8168\\vc98\\p2\\src\\P2\\optimize.c", 0x1ee);
            g_1079f1a8 = 0;
            t = fn_1070896e(t, 0);
        } while (g_1079f1a8 && !IsLeaf(t));
    }
    if (!IsLeaf(t))
        t = fn_10709933(t, 0);
    if (IsLeaf(t)) {
        t = fn_10701dd3(0x15b, dst->fa, dst, t, 0, 0);
        fn_1070782e(t);
        t->f12 = 2;
    } else {
        old = t->f1c;
        fn_1070596a(old->f14->f8);
        fn_10702c7b(t, old, dst);
    }
    if (1 << dst->f8 & 6 && dst->f14->f14) {
        SetDef(dst->f14, t);
    }
    return t;
}
