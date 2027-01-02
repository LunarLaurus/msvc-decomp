// 0x10763412 OPEN flags=/O2 /Gr size=319
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptMakeIVorRC in the debug symbols of a later release of this program.
struct SYM { int unk0; char unk4[3]; unsigned char f7; int unk8[5]; int f1c; int unk20[3]; SYM *f2c; short unk30; unsigned short f32a : 1; unsigned short f32b : 1; unsigned short f32c : 1; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; };
struct SET;
extern SYM *g_107ae220;
extern SYM *g_107ae224;
extern SET *g_107ae1bc;
extern SET *g_107ae1e4;
extern SET *g_107ae1e8;
int fn_107633a3(int);
TUPLE *fn_1070d8dc(int, unsigned short, TUPLE *, TUPLE *);
int fn_10748733(TUPLE *);
int fn_107635db(TUPLE *);
void fn_107018fc(SET *, int);
void fn_10710188(SYM *, SYM *);

TUPLE *fn_10763412(unsigned short type, int op, TUPLE *a, TUPLE *b)
{
    TUPLE *t;
    SYM *sym;
    int index;

    op = fn_107633a3(op);
    t = fn_1070d8dc(op, type, a, b);
    sym = t->f14;

    if (!(sym->f32a || sym->f32b)) {
        if (g_107ae220 == (SYM *)-1)
            g_107ae220 = sym;
        else
            g_107ae224->f2c = sym;
        g_107ae224 = sym;
        sym->f2c = (SYM *)-1;
        if (fn_10748733(a) && (!b || fn_10748733(b))) {
            sym->f32b = 1;
            sym->f32c = fn_107635db(a) || b && fn_107635db(b);
            fn_107018fc(g_107ae1e8, sym->f1c);
        } else {
            sym->f32a = 1;
            index = sym->f1c;
            fn_107018fc(g_107ae1e4, index);
            fn_107018fc(g_107ae1bc, index);
            sym->f7 |= 2;
        }
        if (1 << a->f8 & 6)
            fn_10710188(a->f14, sym);
        if (b && 1 << b->f8 & 6)
            fn_10710188(b->f14, sym);
    }
    return t;
}
