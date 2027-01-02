// 0x1075800b OPEN flags=/O2 /Gr /Oa /Zp1 size=391
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// build_predef in the debug symbols of a later release of this program.
struct SYM { char unk0[36]; int f24; char unk28[22]; int f3e; char f42; char f43; char f44; char unk45[9]; int f4e; };
extern SYM *g_107992ec, *g_107992d4, *g_107992b0, *g_107992e4, *g_1079931c, *g_107992bc, *g_107992cc;
extern int g_107ac314, g_107ac0f4, g_107ac2fc, g_107ac3bc;
extern char *g_107ac3d8, *g_107ac3c8, *g_107ac3d4, *g_107ac3cc, *g_107ac3d0;
SYM *fn_107402cf(char *, char *, int);
void fn_10758192(SYM *);

void fn_1075800b()
{
    if (g_107ac314)
        return;
    g_107992ec = fn_107402cf(g_107ac3d8, "CODE", 5);
    fn_10758192(g_107992ec);
    g_107992ec->f3e = g_107ac0f4;
    g_107992ec->f42 = 1;
    g_107992ec->f44 = 0;
    g_107992ec->f4e = 1;
    g_107992d4 = fn_107402cf(g_107ac3c8, "DATA", 2);
    fn_10758192(g_107992d4);
    g_107992d4->f42 = 0;
    g_107992d4->f44 = 1;
    g_107992d4->f4e = 2;
    g_107992b0 = fn_107402cf(g_107ac3d4, "CONST", 3);
    fn_10758192(g_107992b0);
    g_107992b0->f42 = 0;
    g_107992b0->f44 = 4;
    g_107992b0->f4e = 3;
    g_107992e4 = fn_107402cf(g_107ac3cc, "BSS", 4);
    fn_10758192(g_107992e4);
    g_107992e4->f42 = 0;
    g_107992e4->f44 = 3;
    g_107992e4->f4e = 4;
    if (g_107ac2fc) {
        g_107992bc = fn_107402cf("$$SYMBOLS", "DEBSYM", 7);
        g_107992bc->f3e = 1;
        g_107992bc->f43 = 0;
        g_107992bc->f24 = g_107ac3bc;
        g_107992bc->f42 = 1;
        g_107992bc->f44 = 19;
        g_107992bc->f4e = 5;
        g_107992cc = fn_107402cf("$$TYPES", "DEBTYP", 8);
        g_107992cc->f3e = 1;
        g_107992cc->f43 = 0;
        g_107992cc->f24 = g_107ac3bc;
        g_107992cc->f42 = 1;
        g_107992cc->f44 = 20;
        g_107992cc->f4e = 6;
    }
    g_1079931c = fn_107402cf(g_107ac3d0, "TLS", 9);
    fn_10758192(g_1079931c);
    g_1079931c->f42 = 1;
    g_1079931c->f44 = 11;
    g_1079931c->f4e = 7;
}
