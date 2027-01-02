// 0x1074bc37 OPEN flags=/O2 /Gr /Ow size=346
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrBitAccess in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int unk4[2]; int fc; unsigned char f10 : 4; unsigned char f10_4 : 1; char unk11[7]; int f18; TUPLE *f1c; };
struct STACK { int unk0[2]; TUPLE *f8; unsigned char fca : 2; unsigned char fc : 1; TUPLE *f10; };
TUPLE *fn_1073095e(STACK *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10701b9d(TUPLE *);

TUPLE *fn_1074bc37(STACK *s, unsigned short type)
{
    int width = s->f10->f18;
    int offset = s->f10->next->f18;
    int bits = (type & 0xfff) * 8;
    TUPLE *value;
    TUPLE *shift;
    TUPLE *t;

    s->fc = 0;
    value = fn_1073095e(s);
    if ((type & 0xf000) == 0x1000) {
        t = fn_1070b338(0x171, type, value, fn_10701bcd(0x1001, bits - offset - width), fn_1070b315, s->f8);
        s->f8 = fn_1070b338(0x177, type, t->f1c, fn_10701bcd(0x1001, bits - width), fn_1070b315, t);
        value = t->f1c;
    } else {
        if (offset) {
            shift = s->f10;
            shift->next->fc = 0;
            t = fn_1070b338(0x177, type, value, shift->next, fn_1070b315, s->f8);
            value = t->f1c;
            s->f8 = t;
        }
        s->f8 = fn_1070b338(0x172, type, value, fn_10701bcd(type, (unsigned __int64)-1 >> (64 - width)), fn_1070b315, s->f8);
    }
    t = s->f10;
    if (!(t->next->f10_4))
        fn_10701b9d(t->next);
    if (!(t->f10_4))
        fn_10701b9d(t);
    s->f10 = 0;
    return value;
}
