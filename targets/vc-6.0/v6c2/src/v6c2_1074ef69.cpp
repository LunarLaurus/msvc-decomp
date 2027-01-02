// 0x1074ef69 OPEN flags=/O2 /Gr /Oa size=368
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SmdByteSwitch in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; char unk5[15]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; int unk10; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct CASE { CASE *next; int unk4; __int64 f8; __int64 f10; };
void fn_10722bca(TUPLE *, unsigned short, int);

void fn_1074ef69(CASE *list, TUPLE *t, int count)
{
    int wide = 0;
    int isSigned;
    TUPLE *dst;
    TUPLE *def;
    unsigned short type;
    __int64 value;

    if (t->f4 != 0x15b)
        return;
    dst = t->f1c;
    if (!(1 << dst->f8 & 6) || dst->f14->f4 != 3)
        return;
    if (t->f18->f8 != 1 || t->f18->f14->f4 != 3)
        return;
    def = t->f18->f14->f14;
    if (!def || t->fc != def || t->fc->f4 != 0x15f)
        return;
    type = t->fc->f18->fa;
    if ((type & 0xfff) != 1)
        return;
    isSigned = (type & 0xf000) == 0x1000;
    for (; count-- && !wide; list = list->next) {
        for (value = list->f8; !wide && value <= list->f10; value++) {
            if (isSigned) {
                if (value != (signed char)value)
                    wide = 1;
            } else if (value != (unsigned char)value)
                wide = 1;
        }
    }
    if (wide)
        return;
    def = t->fc;
    def->f4 = 0x15b;
    def->fa = type;
    fn_10722bca(def->f1c, type, 0);
    fn_10722bca(t->f1c, type, 0);
    fn_10722bca(t->f18, type, 0);
    t->fa = type;
}
