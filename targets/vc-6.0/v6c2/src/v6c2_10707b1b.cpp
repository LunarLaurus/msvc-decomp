// 0x10707b1b OPEN flags=/O2 /Gr /Oa size=397
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptBuildTree in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10l : 4; unsigned char f10h : 1; char unk11; unsigned char f12; char unk13; SYM *f14; TUPLE *f18; };
int fn_10707721(TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, TUPLE *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_1070bea0(TUPLE *, int);
int fn_10705a0f(TUPLE *);
void fn_10743c59(TUPLE *, TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);

TUPLE *fn_10707b1b(TUPLE *t)
{
    int subtract = 0;
    TUPLE *src = t->f18;
    TUPLE *next;
    TUPLE *tree;
    TUPLE *def;
    unsigned short type;

    t->f18 = 0;
    for (; src; src = next) {
        next = src->next;
        src->next = 0;
        src->f10h = 0;
        if (1 << src->f8 & 6 && (def = src->f14->f14) != 0 && def->f12 == 2 && !fn_10707721(def, src)) {
                tree = fn_10707b1b(def);
                if (tree != src && (t->f4 != 0x15f && t->fa != tree->fa || t->f4 == 0x15f && src->fa != tree->fa) && tree->f4 != 0x17d) {
                    type = src->fa;
                    def = fn_10702a51(type);
                    def = fn_10701500(0x15f, type, def, 0, 0);
                    fn_10702130(def, def->f18, tree);
                    def->f12 = 2;
                    tree = def;
                }
                if (tree != src)
                    fn_10701b9d(src);
        } else
            tree = src;
        switch (t->f4) {
        case 0x16d:
            if (subtract) {
                tree = fn_1070bea0(tree, 0);
                subtract = 0;
            }
            break;
        case 0x16e:
            if ((t->fa & 0xf000) != 0x4000) {
                t->f4 = 0x16d;
                subtract = 1;
            }
            break;
        }
        if (t->f4 == tree->f4 && fn_10705a0f(tree)) {
            fn_10743c59(t, tree);
            fn_10701b9d(tree);
        } else
            fn_10702967(t, tree);
    }
    return t;
}
