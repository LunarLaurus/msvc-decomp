// 0x107089b8 OPEN flags=/O2 /Gr /Oa size=571
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0[4]; unsigned short f10; short unk12; int unk14[4]; int f24; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; int value; }; };
extern int g_107ac128;
extern int g_1079f1a8;
int fn_10705a0f(TUPLE *);
int fn_10708948(TUPLE *);
int fn_10709f1f(TUPLE *);
int fn_10705ad8(TUPLE *, unsigned short, TUPLE *, TUPLE *);
TUPLE *fn_1070d089(TUPLE *, unsigned short, TUPLE *, TUPLE *);
void fn_107036fc(TUPLE *, TUPLE *);
TUPLE *fn_1070b43a(TUPLE *, TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);

TUPLE *fn_107089b8(TUPLE *t, TUPLE *parent)
{
    TUPLE *s;
    TUPLE *next;
    TUPLE *first;
    TUPLE *address;

    if (fn_10705a0f(t)) {
        if (1 << (t->fa >> 12) & 0xe) {
            address = 0;
            first = 0;
            for (s = t->f18; s; s = next) {
                next = s->next;
                if (s->f8 == 7) {
                    if (!first)
                        first = s;
                    else if (fn_10705ad8(t, t->fa, first, s)) {
                        fn_107036fc(t, s);
                        g_1079f1a8 = 1;
                    }
                } else if (s->f8 == 3 && t->f4 == 0x16d)
                    address = s;
            }
            if (!g_107ac128 && address && first && address->f14->f24 + first->value >= 0
                && ((address->f14->f10 & 0xf000) == 0x5000 || first->value < (address->f14->f10 & 0xfff))) {
                address->f14 = fn_10705656(address->f14, 0x5000, 0, first->value);
                fn_107036fc(t, first);
            }
        } else if ((t->fa & 0xf000) == 0x4000) {
            first = 0;
            for (s = t->f18; s; s = next) {
                next = s->next;
                if (s->f8 == 9) {
                    if (!first)
                        first = s;
                    else {
                        first = fn_1070d089(t, t->fa, first, s);
                        if (first) {
                            fn_107036fc(t, s);
                            g_1079f1a8 = 1;
                        }
                    }
                }
            }
        }
        if (!t->f18->next)
            t = fn_1070b43a(t, parent);
    } else if (fn_10708948(t)) {
        s = t->f18;
        if (s->f8 == 7) {
            if (fn_10705ad8(t, t->fa, s, 0)) {
                t = fn_1070b43a(t, parent);
                g_1079f1a8 = 1;
            }
        } else if (s->f8 == 9) {
            if (fn_1070d089(t, t->fa, s, 0)) {
                t = fn_1070b43a(t, parent);
                g_1079f1a8 = 1;
            }
        }
    } else if (fn_10709f1f(t)) {
        s = t->f18;
        if (s->f8 == 7 && s->next->f8 == 7) {
            if (fn_10705ad8(t, t->fa, s, s->next)) {
                fn_107036fc(t, t->f18->next);
                t = fn_1070b43a(t, parent);
                g_1079f1a8 = 1;
            }
        } else if (s->f8 == 9 && s->next->f8 == 9) {
            if (fn_1070d089(t, t->fa, s, s->next)) {
                fn_107036fc(t, t->f18->next);
                t = fn_1070b43a(t, parent);
                g_1079f1a8 = 1;
            }
        }
    }
    return t;
}
