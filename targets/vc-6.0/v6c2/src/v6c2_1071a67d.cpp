// 0x1071a67d OPEN flags=/O2 /Gr size=521
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgEarlyTailDup in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; int unk10[4]; int f20; };
struct ARC { ARC *next; ARC *f4; struct BLOCK *f8; };
struct BLOCK { int unk0; BLOCK *f4; ARC *f8; int unkc[3]; unsigned int f18; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { int unk0; BLOCK *f4; };
struct FUNC { int unk0[2]; GRAPH *f8; };
extern int g_107ac0b0;
TUPLE *fn_10701367(TUPLE *);
TUPLE *fn_1070138e(TUPLE *);
int fn_107059f0(TUPLE *);
void fn_1076a8ea(const char *, int);
BLOCK *fn_10713cd3(FUNC *, ARC *, BLOCK *, BLOCK *);
BLOCK *fn_1073346d(FUNC *, ARC *, BLOCK *, BLOCK *);
TUPLE *fn_10732955(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);

void fn_1071a67d(FUNC *func)
{
    BLOCK *exit;
    BLOCK *block;
    BLOCK *added;
    TUPLE *t;
    TUPLE *scan;
    TUPLE *jump;
    TUPLE *where;
    ARC *arc;
    ARC *open;
    int count;
    int copies;

    if (!g_107ac0b0)
        return;
    exit = func->f8->f4->f4;
    jump = fn_10701367(exit->f1c);
    if (!jump || jump->f8 != 26)
        return;
    if (1 << fn_1070138e(exit->f20)->f8 & 0xa0000)
        return;
    for (t = jump; t->f8 == 26; t = t->next)
        ;
    if (!fn_107059f0(t->fc))
        return;
    count = 0;
    for (scan = t; scan->f8 != 25; scan = scan->next) {
        if (scan->f8 == 14 || scan->f8 == 21)
            return;
        if (scan->f9 & 1 && scan->f4 != 0x19e)
            count++;
    }
    if (count > (g_107ac0b0 != 0) + 1)
        return;
    copies = 0;
    for (arc = exit->f8; arc; arc = arc->f4) {
        jump = fn_1070138e(arc->f8->f20);
        if (jump->f9 & 8 || jump->f8 == 19)
            return;
        arc->f8->f18 &= ~1;
        copies++;
    }
    if (!g_107ac0b0)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\fg.c", 0x1d2d);
    if (copies * count > 8)
        return;
    t->fc->next = exit->f20;
    exit->f20->fc->next = 0;
    exit->f20->fc = t->fc;
    t->fc = 0;
    for (;;) {
        for (open = exit->f8; open; open = open->f4) {
            if (!(open->f8->f18 & 1))
                break;
        }
        if (!open)
            return;
        block = open->f8;
        jump = fn_1070138e(block->f20);
        if (block == exit->f4) {
            if (jump->f8 == 17 && (jump->f20 || jump->f4 == 0x18b))
                block = fn_10713cd3(func, open, block, exit);
            where = block->f20->fc;
        } else if (jump->f8 == 17 && !jump->f20 && jump->f4 != 0x18b)
            where = jump->fc;
        else {
            added = fn_1073346d(func, open, block, exit);
            where = added->f1c->next;
            if (where->f8 != 26)
                where = where->fc;
            block = added;
        }
        fn_1070b315(where, --copies ? fn_10732955(t) : t);
        block->f18 |= 1;
    }
}
