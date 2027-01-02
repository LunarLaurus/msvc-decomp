// 0x10769e44 OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GetDerefSym in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; SYM *fc; int unk10[5]; int f24; };
struct CLASS { int unk0[12]; SYM *f30; };
SYM *fn_10769e9d();

SYM *fn_10769e44(CLASS *cls, int offset)
{
    SYM *home = cls->f30;
    SYM *first = home->fc;
    SYM *last;
    SYM *s;

    if (!first) {
        s = fn_10769e9d();
        s->f8 = s;
        s->f24 = -1;
        home->fc = s;
        s = fn_10769e9d();
        first = home->fc;
        s->f8 = first;
        first->fc = s;
    }
    last = 0;
    first = home->fc;
    for (s = home->fc; s; s = s->fc) {
        if (s->f24 == offset)
            return s;
        last = s;
    }
    s = fn_10769e9d();
    s->f8 = first;
    s->f24 = offset;
    last->fc = s;
    return s;
}
