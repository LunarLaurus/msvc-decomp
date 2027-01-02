// 0x10719ac1 OPEN flags=/O2 /Gr /Oa size=275
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// Mul2Shift in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned short f10; short unk12; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct FUNC { int unk0[2]; BLOCK **f8; int unkc[6]; int f24; };
extern int g_107ac0b0;
extern int g_107ac310;
extern int g_107ac354;
extern unsigned short g_107ac360;
void fn_10719bd4(FUNC *);
TUPLE *fn_10723af4(TUPLE *, SYM *);
void fn_1074f8ed(TUPLE *);
void fn_10701838(TUPLE *);
void fn_10766d46(TUPLE *);

__inline int IsReused(TUPLE *t)
{
    TUPLE *use;

    if (g_107ac310 && 1 << t->f1c->f8 & 6 && t->f1c->f14->f4 == 3) {
        use = fn_10723af4(t, t->f1c->f14);
        if (use && use->f4 == 0x178)
            return 1;
    }
    return 0;
}

void fn_10719ac1(FUNC *func)
{
    TUPLE *t;
    TUPLE *next;
    TUPLE *a;
    TUPLE *b;

    fn_10719bd4(func);
    for (t = (*func->f8)->f1c; t; t = next) {
        if (t->f10) {
            g_107ac360 = t->f10;
            g_107ac354 = func->f24 + t->f10;
        }
        next = t->next;
        if (!(t->f9 & 1))
            continue;
        switch (t->f4) {
        case 0x16f:
            if (!(1 << (t->fa >> 12) & 14) || t->fa == 0x1008)
                break;
            a = t->f18;
            b = a->next;
            if (b->f8 == 7 && a->f8 != 7) {
                if (!IsReused(t))
                    fn_1074f8ed(t);
            } else if (a->f8 == 7 && b->f8 != 7) {
                if (!IsReused(t)) {
                    fn_10701838(t);
                    fn_1074f8ed(t);
                }
            }
            break;
        case 0x175:
            if (!g_107ac0b0 || !(1 << (t->fa >> 12) & 14) || (t->fa & 0xfff) == 8)
                break;
            a = t->f18;
            if (a->next->f8 == 7 && a->f8 != 7)
                fn_10766d46(t);
            break;
        }
    }
}
