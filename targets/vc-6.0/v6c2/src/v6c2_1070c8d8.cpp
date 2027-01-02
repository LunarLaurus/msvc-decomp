// 0x1070c8d8 OPEN flags=/O2 /Gr /Oa size=437
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptTryBinPopCvt in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; int fc; int unk10; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; char f12; char unk13; SYM *f14; union { __int64 value; struct { TUPLE *f18; TUPLE *f1c; }; }; };
int fn_1070ca8d(unsigned short, unsigned short);
__int64 fn_10701c03(__int64, unsigned short);
void fn_1076a8ea(const char *, int);
TUPLE *fn_1070b43a(TUPLE *, TUPLE *);
void fn_1070596a(SYM *);
SYM *fn_10702a69(unsigned short);
void fn_1070178e(SYM *, TUPLE *);
TUPLE *fn_1075bc71(TUPLE *, TUPLE *);
TUPLE *fn_1070c78f(TUPLE *, TUPLE *, unsigned short, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070782e(TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);

TUPLE *fn_1070c8d8(TUPLE *instr, TUPLE *src, unsigned short type, TUPLE *parent)
{
    TUPLE *s;
    TUPLE *dst;
    TUPLE *t;
    SYM *tmp;
    unsigned short newType;

    for (s = instr->f18; s; s = s->next) {
        if (s == src)
            continue;
        if (s->f8 != 7 && (s->f4 != 0x15f || fn_1070ca8d(type, s->f18->fa)))
            continue;
        if (s->f8 == 7) {
            newType = type;
            if (instr->f4 == 0x172 && (instr->fa & 0xf000) == 0x1000 && fn_10701c03(s->value, type) != s->value)
                newType = type & 0xfff | 0x2000;
            if (fn_10701c03(s->value, newType) != s->value)
                continue;
            s->fa = newType;
            type = newType;
        } else {
            if (s->f4 != 0x15f || fn_1070ca8d(type, s->f18->fa))
                fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\optimize.c", 0x4b8);
            if (s->f18->fa == type)
                s = fn_1070b43a(s, instr);
            else {
                s->fa = type;
                dst = s->f1c;
                fn_1070596a(dst->f14);
                tmp = fn_10702a69(type);
                dst->f14 = tmp;
                dst->fa = type;
                if (tmp->f8->fc)
                    fn_1070178e(tmp, s);
                else
                    tmp->f14 = s;
                s = fn_1075bc71(s, instr);
            }
        }
        if (!instr->f18->next->next)
            return fn_1070c78f(instr, src, type, parent);
        fn_1070ba3f(instr, s);
        fn_1070ba3f(instr, src);
        t = fn_1070b338(instr->f4, instr->fa, s, src, 0, 0);
        fn_1070782e(t);
        t->f12 = 2;
        fn_10702967(instr, t);
        fn_1070c78f(t, src, type, instr);
        return instr;
    }
    return 0;
}
