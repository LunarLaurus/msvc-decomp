// 0x107096a3 OPEN flags=/O2 /Gr /Oa size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptPushLengthConvert in the debug symbols of a later release of this program.
struct SYM;
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned char f10; char unk11; char f12; char unk13; SYM *f14; union { __int64 value; struct { union { TUPLE *f18; SYM *s18; }; TUPLE *f1c; }; }; unsigned char f20; char unk21[7]; TUPLE *f28; };
struct SYM { int unk0[2]; SYM *f8; int unkc[2]; TUPLE *f14; int unk18[2]; int f20; int f24; };
extern int g_1079f1a8;
#define IsInt(t) (1 << ((t) >> 12) & 0xe)
TUPLE *fn_1070c2fd(TUPLE *, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10701500(int, unsigned short, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_1070c57c(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_1070b43a(TUPLE *, TUPLE *);
SYM *fn_10705656(SYM *, unsigned short, int, int);
void fn_1070782e(TUPLE *);

__inline TUPLE *InsertConvert(TUPLE *src, TUPLE *parent, unsigned short type)
{
    TUPLE *prev;
    TUPLE *convert;
    TUPLE *temp;

    if (parent) {
        prev = fn_1070c2fd(parent->f18, src);
        fn_1070ba3f(parent, src);
    }
    temp = fn_10702a51(type);
    convert = fn_10701500(0x15f, type, temp, 0, 0);
    fn_10702130(convert, convert->f18, src);
    convert->f12 = 2;
    if (parent) {
        if (prev)
            fn_1070c57c(parent, prev, convert);
        else {
            convert->next = parent->f18;
            parent->f18 = convert;
        }
    }
    return convert;
}

TUPLE *fn_107096a3(TUPLE *t, TUPLE *parent)
{
    unsigned short srcType;
    TUPLE *instr;
    unsigned short newType;
    TUPLE *dst;
    TUPLE *s;
    TUPLE *next;
    TUPLE *convert;
    unsigned short type;

    if (t->f4 == 0x15f) {
        srcType = t->f18->fa;
        type = t->fa;
        newType = srcType & 0xf000 | type & 0xfff;
        if ((type & 0xfff) > (srcType & 0xfff) && IsInt(srcType) && IsInt(type) && (type & 0xfff) <= 4) {
            switch (t->f18->f4) {
            case 0x161:
                if ((srcType & 0xf000) == 0x2000 && (type & 0xfff) != (srcType & 0xfff))
                    return t;
                break;
            case 0x172:
            case 0x173:
            case 0x174:
                break;
            case 0x177:
                if ((srcType & 0xf000) == 0x1000 && (type & 0xf000) == 0x2000)
                    return t;
                break;
            default:
                return t;
            }
            if ((type & 0xfff) != 2) {
    t = fn_1070b43a(t, parent);
    dst = t->f1c;
    t->fa = newType;
    dst->f14 = fn_10705656(dst->f14, newType, newType & 0xfff, 0);
    if (dst->f8 == 1 && dst->f14->f14)
        dst->s18 = dst->f14;
    dst->fa = newType;
    instr = t;
    if (newType != type) {
        t = InsertConvert(instr, parent, type);
        fn_1070782e(t);
        t->f12 = 2;
    }
    for (s = instr->f18; s; s = next) {
        next = s->next;
        convert = InsertConvert(s, instr, newType);
        fn_1070782e(convert);
        convert->f12 = 2;
    }
    g_1079f1a8 = 1;
            }
        }
    }
    return t;
}
