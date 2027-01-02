// 0x1070c57c OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptInsertConvert in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[7]; unsigned char f10; unsigned char f11; char unk12[22]; TUPLE *f28; TUPLE *f2c; };
TUPLE *fn_10701ed1(TUPLE *);
void fn_10702967(int, TUPLE *);

TUPLE *fn_1070c57c(int block, TUPLE **link, TUPLE *t)
{
    if (1 << t->f8 & 0xffe) {
        TUPLE *single = t->f10 & 16 ? fn_10701ed1(t) : t;

        single->f10 |= 16;
        t = single;
    }
    t->next = *link;
    *link = t;
    if (1 << t->f8 & 0xffe) {
        if (1 << t->f8 & 0x60 && !(t->f11 & 32)) {
            if (t->f28) {
                t->f28->f10 &= ~16;
                fn_10702967(block, t->f28);
            }
            if (t->f2c) {
                t->f2c->f10 &= ~16;
                fn_10702967(block, t->f2c);
            }
        }
    }
    return t;
}
