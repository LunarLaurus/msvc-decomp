// 0x107638e4 OPEN flags=/O2 /Gr size=332
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptGetCommonBase in the debug symbols of a later release of this program.
struct SYM { int unk0[19]; int f4c; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct LOOP { int unk0[4]; BLOCK *f10; };
TUPLE *fn_1076162d(TUPLE *, int);
int fn_1075bc1b(int, TUPLE *);
TUPLE *fn_107616d6(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_107669b3(TUPLE *, unsigned short, int, int, SYM *, int, LOOP *, int);
int fn_10703101(TUPLE *, TUPLE *);

#define IsAddress(t) (1 << (t)->f8 & 24)

TUPLE *fn_107638e4(TUPLE *t, TUPLE *other, int base, int step, int init, LOOP *loop, int kind)
{
    TUPLE *result = 0;
    TUPLE *common;
    TUPLE *i;
    SYM *sym;
    unsigned short type;

    switch (t->f4) {
    case 0x15b:
        if (IsAddress(t->f18)) {
        common = fn_1076162d(other, base);
        if (common) {
        t = fn_107616d6(common, other, t->f18);
        type = t->fa;
        sym = t->f14;
        break;
        }
        }
        return 0;
    case 0x16e:
        if (IsAddress(t->f18) && IsAddress(t->f18->next)) {
        common = fn_1076162d(other, base);
        if (common) {
        t = fn_107616d6(common, other, t->f18);
        type = t->fa;
        sym = t->f14;
        break;
        }
        }
        return 0;
    case 0x161:
        if (IsAddress(t->f18) && fn_1075bc1b(base, other)) {
        type = other->fa;
        sym = other->f14;
        t = other;
        break;
        }
        return 0;
    default:
        return 0;
    }
    if (!sym)
        return 0;
    if (!sym->f4c)
        result = fn_107669b3(t, type, step, init, other->f14, 1, loop, kind);
    else for (i = loop->f10->f1c->next; i != loop->f10->f20; i = i->next) {
        if (i->f4 == 0x15b && !fn_10703101(t, i->f1c)) {
            result = i;
            break;
        }
    }
    return result;
}
