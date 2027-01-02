// 0x10747c6a OPEN flags=/O2 /Gr size=337
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10747ced to "?fn_10701bcd@@YIPAUTUPLE@@G_J...
// DISTANCE order=61 size=79 slots=0 regs_local=0 regs_eval=0 bytes=261
// LoptCountedLoop in the debug symbols of a later release of this program.
struct SYM { int unk0[19]; int *f4c; struct USE *f50; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; union { unsigned short fa; char fab; }; int unkc; unsigned short f10; char unk12; char f13; TUPLE *f14; union { TUPLE *f18; __int64 value; struct { int unk18; TUPLE *f1c; }; }; };
struct USE { USE *next; TUPLE *f4; };
struct LOOP { int unk0[10]; int f28; TUPLE *f2c; };
struct FUNC { int unk0[9]; int f24; };
extern int g_107ac354;
extern unsigned short g_107ac360;
TUPLE *fn_107618ff(SYM *);
TUPLE *fn_10762bc4(LOOP *, FUNC *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702120(TUPLE *, TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1074454c(SYM *, TUPLE *);
void fn_1074457f(SYM *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_107034c5(TUPLE *, int *);
TUPLE *fn_1070d67a(int, unsigned short, TUPLE *, TUPLE *);
void fn_10744d39(LOOP *, int);

void fn_10747c6a(LOOP *loop, FUNC *func)
{
    TUPLE *t;
    TUPLE *def;
    TUPLE *op;
    TUPLE *dst;
    SYM *iv;
    USE *use;
    int i;

    if (!loop->f28)
        return;
    t = loop->f2c;
    iv = (SYM *)t->f18->f14;
    if (!t->f18->next) {
        def = fn_107618ff(iv);
        if (def->f4 == 0x16d) {
            if (def->f18->next->f8 == 7 && def->f18->next->value == -1)
                return;
        } else {
            if (def->f18->next->f8 == 7 && def->f18->next->value == 1)
                return;
        }
    }
    for (use = iv->f50; use; use = use->next) {
        if (use->f4->f13 != 4 && use->f4 != t)
            return;
    }
    if (!iv->f4c || *iv->f4c)
        return;
    dst = fn_10762bc4(loop, func);
    if (t->f10) {
        g_107ac360 = t->f10;
        g_107ac354 = func->f24 + t->f10;
    }
    op = fn_1070b338(0x16e, 0x2004, dst, fn_10701bcd(0x2004, 1), fn_10702120, t);
    op->f13 = 4;
    fn_1074454c(iv, op);
    op = fn_10701dd3(0x15b, 0x2004, dst, op->f1c, fn_10702120, t);
    op->f13 = 4;
    fn_1074457f(iv, op);
    t->fa = 0x2004;
    fn_10702130(t, t->f18, dst);
    fn_10702130(t, t->f18->next, fn_10701bcd(0x2004, 0));
    fn_107034c5(t, &i)->fab = 4;
    t->f14 = fn_1070d67a(0x181, 0x2004, t->f18, t->f18->next);
    fn_10744d39(loop, 3);
}
