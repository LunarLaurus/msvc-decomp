// 0x10722488 OPEN flags=/O2 /Gr /Oa size=330
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SmdResizeWorthIt in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; unsigned int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; int value; }; TUPLE *f1c; };
extern int g_107ac0b0;
TUPLE *fn_107034c5(TUPLE *, TUPLE **);

__inline int IsNarrow(TUPLE *def)
{
    if (def->f4 == 0x15f && 1 << (def->f18->fa >> 12) & 0xe && (def->f18->fa & 0xfff) == 2)
        return 1;
    if ((def->fa & 0xfff) == 2 && def->f4 == 0x15b)
        return 1;
    return 0;
}

int fn_10722488(TUPLE *t, int size)
{
    TUPLE *src;
    TUPLE *use;
    TUPLE *leaf;

    switch (t->fa & 0xfff) {
    case 2:
        return 1;
    case 4:
        switch (t->f4) {
        case 1:
        case 0x15b:
            src = t->f18;
            if (src->f8 == 7 && src->value)
                return 1;
            break;
        case 0x172:
            if (size == 2) {
                if (!g_107ac0b0) {
                    src = t->f18->next;
                    if (src->f8 == 7 && (char)src->value != src->value)
                        return 1;
                }
            } else if (size == 1) {
                src = t->f1c;
                if (1 << src->f8 & 6 && src->f14->f14) {
                    use = fn_107034c5(t, &leaf);
                    if (use->f4 == 0x17d && use->f18->next->f8 == 7 && !use->f18->next->value)
                        return 1;
                }
            }
            break;
        case 0x2f:
        case 0x17d:
            if (size == 1)
                return 1;
            if (size == 2) {
                src = t->f18;
                if (1 << src->f8 & 6 && src->f14->f14 && IsNarrow(src->f14->f14))
                    return 1;
                src = src->next;
                if (1 << src->f8 & 6 && src->f14->f14 && IsNarrow(src->f14->f14))
                    return 1;
            }
            break;
        }
        return 0;
    }
    return 0;
}
