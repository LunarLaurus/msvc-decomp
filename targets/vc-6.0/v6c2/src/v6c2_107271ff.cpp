// 0x107271ff OPEN flags=/O2 /Gr /Ow size=182
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ItfSymsTotalInterf in the debug symbols of a later release of this program.
struct HOME { int unk0[3]; int fc; };
struct CLASS { HOME *f0; int unk4[8]; int f24; int f28; };
struct SYM { int unk0; unsigned char f4; char unk5[3]; CLASS *f8; int unkc[5]; int f20; int f24; };
extern int g_107adfe0;

__inline int IsMemSym(SYM *sym)
{
    return sym->f4 == 3 || sym->f4 == 4 || sym->f4 == 5 || sym->f4 == 6;
}

int fn_107271ff(SYM *a, SYM *b)
{
    int x, y;
    CLASS *ca = a->f8;
    CLASS *cb = b->f8;

    if (ca == cb)
        return a->f24 <= b->f24 && a->f20 + a->f24 >= b->f20 + b->f24;
    if (!g_107adfe0)
        return 0;
    if (!IsMemSym(a) || !IsMemSym(b))
        return 0;
    if (a->f4 == 3)
        x = a->f8->f28;
    else
        x = a->f8->f0->fc;
    x += a->f24 - a->f8->f24;
    if (b->f4 == 3)
        y = b->f8->f28;
    else
        y = b->f8->f0->fc;
    y += b->f24 - b->f8->f24;
    return x <= y && b->f20 + y <= a->f20 + x;
}
