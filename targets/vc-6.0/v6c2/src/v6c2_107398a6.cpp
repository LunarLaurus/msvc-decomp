// 0x107398a6 OPEN flags=/O2 /Gr /Oa size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0; char f4; char unk5[35]; struct TUPLE *f28; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; char fa; char unkb; TUPLE *fc; int unk10; SYM *f14; int f18; TUPLE *f1c; };
struct INSTR { INSTR *next; int f4; char unk8; unsigned char f9; char fa; char unkb; INSTR *fc; int unk10[2]; TUPLE *f18; TUPLE *f1c; };
extern TUPLE *g_10799018;

TUPLE *fn_107398a6(INSTR *t, int *reg)
{
    TUPLE *dst;
    TUPLE *src;
    TUPLE *other;
    TUPLE *value;

    switch (t->f4) {
    case 1:
        dst = t->f1c;
        if (dst->f8 == 1) {
            src = t->f18;
            if (src->f8 == 7 || src->f8 == 3) {
                *reg = dst->f18;
                return src;
            }
        }
        break;
    case 12:
        dst = t->f1c;
        if (dst->f8 == 1 && t->fc->f4 == 13) {
            src = t->fc->f18;
            if (src->f8 == 7) {
                *reg = dst->f18;
                return src;
            }
        }
        break;
    case 0x34:
        src = t->f18;
        if (src->f8 == 1) {
            other = src->next;
            if (other->f8 == 1 && src->f18 == other->f18) {
                *reg = t->f1c->f18;
                return g_10799018;
            }
        }
        break;
    case 0x33:
        src = t->f18;
        if (src->f8 == 1) {
            other = src->next;
            if (other->f8 == 1) {
                if (src->f18 != other->f18) {
                    if (other->f14->f4 != 13)
                        break;
                    value = other->f14->f28;
                    if (value->f8 != 7 || value->f18)
                        break;
                }
                if (t->next->f4 == 15 && t->next->fa == 2 && !(t->f9 & 4)) {
                    *reg = src->f18;
                    return g_10799018;
                }
            }
        }
        break;
    case 0x2f:
        src = t->f18;
        if (src->f8 == 1) {
            other = src->next;
            if (other->f8 == 7 && t->next->f4 == 15 && t->next->fa == 2 && !(t->f9 & 4)) {
                *reg = src->f18;
                return other;
            }
        }
        break;
    }
    return 0;
}
