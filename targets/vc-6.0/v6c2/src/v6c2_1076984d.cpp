// 0x1076984d OPEN flags=/O2 /Gr /Ow size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct CLASS { int unk0[3]; struct SYM *fc; };
struct SYM { int unk0[2]; CLASS *f8; SYM *fc; int unk10[5]; int f24; int unk28[3]; int f34; };
void fn_10704004(int, int);

void fn_1076984d(SYM *sym, int set, int offset, int size)
{
    SYM *s;
    int first;
    int last;

    if (offset >= 0 && (first = sym->f24) >= 0) {
        if (!size) {
            fn_10704004(set, sym->f34);
            return;
        }
        last = first + size;
        for (s = sym->f8->fc; s; s = s->fc) {
            if (s->f24 >= first && s->f24 < last)
                fn_10704004(set, s->f34);
        }
    } else {
        for (s = sym; s; s = s->fc)
            fn_10704004(set, s->f34);
    }
}
