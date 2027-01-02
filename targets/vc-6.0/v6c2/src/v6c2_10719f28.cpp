// 0x10719f28 OPEN flags=/O2 /Gr /Oa /Zp1 size=429
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// Lower in the debug symbols of a later release of this program.
struct SYM { char unk0[5]; unsigned char f5; char unk6[14]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned short f10; short unk12; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct SYMBOL { char unk0[0x73]; int f73; };
struct FUNC { SYMBOL *f0; int unk4; BLOCK **f8; int unkc[6]; int f24; };
extern int g_107ac354;
extern unsigned short g_107ac360;
void fn_1071a0d5(FUNC *);
void fn_10754f7e(FUNC *);
TUPLE *fn_1071b48b(TUPLE *);
void fn_1071bf4f(TUPLE *);
void fn_10713754(TUPLE *);
void fn_107020fe(TUPLE *);
void fn_1071e6e1(TUPLE *, TUPLE *);
SYM *fn_1075ccf3(TUPLE *);
SYM *fn_10733134(SYM *);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);

#define SetLine(func, t) \
    if ((t)->f10) { \
        g_107ac360 = (t)->f10; \
        g_107ac354 = (func)->f24 + (t)->f10; \
    }

__inline void Prepare(FUNC *func, TUPLE *t)
{
    TUPLE *next;

    for (; t; t = next) {
        SetLine(func, t)
        next = t->next;
        if (t->f9 & 1 && ((t->fa & 0xf000) == 0x4000 || t->f4 != 0x15a && t->f4 != 0x16a))
            next = fn_1071b48b(t);
    }
}

void fn_10719f28(FUNC *func)
{
    TUPLE *first;
    TUPLE *t;
    TUPLE *next;
    TUPLE *op;

    fn_1071a0d5(func);
    if (func->f0->f73 & 0x300)
        fn_10754f7e(func);
    first = (*func->f8)->f1c;
    Prepare(func, first);
    for (t = (*func->f8)->f1c; t; t = next) {
        next = t->next;
        if (!(t->f9 & 1))
            continue;
        SetLine(func, t)
        fn_1071bf4f(t);
        fn_10713754(t);
        if (t->f4 == 0x145) {
            fn_107020fe(t);
            continue;
        }
        if (t->f18) {
            if (t->f18->f4 == 0x148) {
                fn_10702130(t, t->f18, fn_10702c32(0x14b, t->f18->fa, fn_10733134(fn_1075ccf3(t->f18))));
                t->f18->f14->f5 |= 4;
            } else if (t->f18->f4 == 0x14c)
                fn_1071e6e1(t, t->f18);
            op = t->f18->next;
            if (op) {
                if (op->f4 == 0x148) {
                    fn_10702130(t, op, fn_10702c32(0x14b, op->fa, fn_10733134(fn_1075ccf3(op))));
                    t->f18->next->f14->f5 |= 4;
                } else if (op->f4 == 0x14c)
                    fn_1071e6e1(t, op);
            }
        }
        if (t->f1c && t->f1c->f4 == 0x14c)
            fn_1071e6e1(t, t->f1c);
    }
}
