// 0x10755a75 OPEN flags=/O2 /Gr size=262
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10789048 to "?fn_10701bcd@@YIPAUTUPLE@@G_J@Z", w...
// DISTANCE order=107 size=106 slots=1 regs_local=7 regs_eval=7 bytes=159
// NumOPPUSHSTATE in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; struct TUPLE *fc; int unk10; TUPLE *f14; };
struct COUNT { int unk0[12]; int f30; };
struct STATE { int unk0[4]; char f10; char unk11[3]; int f14; int f18; int unk1c[6]; COUNT *f34; };
struct EXTRA { int unk0; STATE *f4; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; TUPLE *f18; TUPLE *f1c; EXTRA *f20; };
void fn_10754922(STATE *);
void fn_10755b7b(int, int, STATE *, TUPLE *);
void fn_10756e1a(TUPLE *);
void fn_10750815(TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
void fn_10701b62(TUPLE *, TUPLE *);
int fn_10755ca9(TUPLE *);
void fn_107036fc(TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

void fn_10755a75(TUPLE *t)
{
    STATE *state = t->f20->f4;
    TUPLE *r;

    if (state->f10 != 4) {
        fn_10754922(state);
        fn_10755b7b(state->f14, state->f18, state, t);
    }
    if (t->f1c) {
        if (IsTemp(t->f18))
            fn_10756e1a(t->f18->f14->f14);
        if ((t->fa & 0xf000) == 0x5000)
            r = fn_10750271(0x16b, t->fa, t->f1c, t->f18, fn_10701bcd(0x1004, t->fa & 0xfff), fn_107023ea, t);
        else
            r = fn_10701dd3(0x15b, t->fa, t->f1c, t->f18, fn_107023ea, t);
        if (IsTemp(t->f1c)) {
            if (t->f1c->f14->f8->fc)
                fn_1070178e(t->f1c->f14, r);
            else
                t->f1c->f14->f14 = r;
        }
        fn_10701b62(t, t->f1c);
    } else if (t->f18 && IsTemp(t->f18))
        fn_10750815(t->f18);
    if (t->f20->f4->f34 && fn_10755ca9(t)) {
        fn_107036fc(t, t->f18);
        t->fa = 0x1004;
    } else {
        if (t->f20->f4->f34) {
            state->f34->f30--;
            t->f20->f4 = 0;
        }
        fn_107020fe(t);
    }
}
