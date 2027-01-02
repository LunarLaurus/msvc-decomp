// 0x10720d63 OPEN flags=/O2 /Gr /Oa size=762
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FoldTooCheapDefs in the debug symbols of a later release of this program.
struct TUPLE;
struct BLOCK { int unk0[3]; BLOCK *fc; int unk10; int f14; int unk18; TUPLE *f1c; TUPLE *f20; int unk24[8]; int f44; };
struct SYM { int unk0; unsigned char f4; unsigned char f5; char unk6[14]; TUPLE *f14; int unk18; int f1c; int unk20[2]; int f28; SYM *f2c; BLOCK *f30; int unk34; TUPLE *f38; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; TUPLE *fc; unsigned char f10; char unk11; char f12; char unk13; SYM *f14; union { TUPLE *f18; SYM *reg; }; TUPLE *f1c; };
struct FUNC { int unk0[2]; BLOCK **f8; };
struct LIVE;
extern SYM *g_1079d88c[0x400];
extern int g_107ac0b0;
int fn_107221ff(TUPLE *, TUPLE *);
int fn_107119dc(SYM *, TUPLE *);
int fn_1070a27a(TUPLE *, TUPLE *);
int fn_1072105d(TUPLE *);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);
int fn_10702317(int, int);
BLOCK *fn_1072324a(TUPLE *);
int fn_1072208d(int, TUPLE *, TUPLE *, SYM *);
int fn_1078ed95(SYM *, TUPLE *, TUPLE *);
int fn_10712044(TUPLE *);
void fn_10722dc2(TUPLE *, SYM *, BLOCK *);
void fn_107023f9(LIVE *, int);
void fn_10711e52(SYM *, int);

void fn_10720d63(FUNC *func, LIVE *live)
{
    TUPLE *t;
    TUPLE *u;
    TUPLE *previous;
    TUPLE *src;
    SYM *reg;
    SYM *s;
    SYM *next;
    BLOCK *block;
    int count;
    int i;

    for (t = (*func->f8)->f1c; t; t = t->next) {
        if (!(t->f9 & 1))
            continue;
        for (u = t->f18; u; u = u->next) {
            if (u->f8 != 1)
                continue;
            reg = u->reg;
            if (reg->f4 != 2 || reg->f5 & 4)
                continue;
            if (u->f10 & 0x20) {
                if (reg->f38) {
                    if (fn_107221ff(t, u))
                        reg->f14 = t;
                    else
                        reg->f5 |= 4;
                } else
                    reg->f5 |= 4;
            } else if (t->f4 == 1 && t->f1c->f8 == 1 && !t->f1c->next && !t->f18->next && g_107ac0b0 && reg->f38 && fn_107119dc(t->f1c->reg, reg->f38))
                reg->f14 = t;
            else
                reg->f5 |= 4;
        }
        for (u = t->f1c; u; u = u->next) {
            if (u->f8 != 1 || u->reg->f4 != 2)
                continue;
            if (u->reg->f38) {
                if (!(u->reg->f5 & 4) && (u->reg->f38->f4 != t->f4 || fn_1070a27a(u->reg->f38, t)))
                    u->reg->f5 |= 4;
            } else {
                if (t->f4 == 1 && 1 << t->f18->f8 & 6 && t->f18->f14->f14 && t->f18->f14->f14 == t->fc && fn_1072105d(t->fc)) {
                    previous = t->fc;
                    if (!((previous->fa ^ t->fa) & 0xfff) && !t->f1c->next) {
                        fn_10702c7b(previous, previous->f1c, t->f1c);
                        fn_107020fe(t);
                        t = previous;
                        u = previous->f1c;
                    }
                }
                u->reg->f38 = t;
                if (!fn_1072105d(t))
                    u->reg->f5 |= 4;
                else {
                    count = 0;
                    for (src = t->f18; src; src = src->next)
                        if (src->f8 == 1)
                            count++;
                    t->f12 = count;
                }
            }
        }
    }
    for (i = 0; i < 0x400; i++) {
        for (s = g_1079d88c[i]; s; s = next) {
            next = s->f2c;
            if (s->f5 & 4)
                continue;
            if (fn_10702317(s->f30->f44, s->f1c))
                s->f14 = s->f30->f20;
            block = fn_1072324a(s->f38);
            if (fn_1072208d(block->f14, s->f38, s->f14, s)
                || block->fc && (fn_1072208d(block->fc->f14, s->f38, s->f14, s) || s->f38->f12 == 1)
                || !g_107ac0b0 && !fn_1078ed95(s, s->f38, s->f14))
                continue;
            s->f28 = fn_10712044(s->f38);
            fn_10722dc2(s->f38, s, block);
            fn_107023f9(live, s->f1c);
            fn_10711e52(s, 0);
        }
    }
    for (i = 0; i < 0x400; i++) {
        for (s = g_1079d88c[i]; s; s = s->f2c) {
            s->f14 = 0;
            s->f38 = 0;
            s->f5 &= ~4;
        }
    }
}
