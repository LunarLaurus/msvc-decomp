// 0x1070afe5 OPEN flags=/O2 /Gr /Ow size=463
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptTryNeg in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; int f14; union { TUPLE *f18; __int64 value; }; };
extern int g_1079f1a8;
extern double g_10799440;
int fn_1070afe5(TUPLE *, TUPLE *, int);
__int64 fn_10701c03(__int64, unsigned short);
int __cdecl fn_1075cb74(int, int, double *);
TUPLE *fn_1070bea0(TUPLE *, TUPLE *);
void fn_107089b8(TUPLE *, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702967(TUPLE *, TUPLE *);
void fn_1070b43a(TUPLE *, TUPLE *);
#define Base(t) ((t)->fa & 0xf000)
#define Size(t) ((t)->fa & 0xfff)

__inline int Better(TUPLE *t)
{
    __int64 value = t->value;

    return (unsigned __int64)fn_10701c03(-value, t->fa) < (unsigned __int64)value;
}

__inline int Better2(unsigned __int64 value, unsigned short type)
{
    return (unsigned __int64)fn_10701c03(-(__int64)value, type) < value;
}

__inline int NegateOne(TUPLE *t, int mode)
{
    TUPLE *src;

    for (src = t->f18; src; src = src->next) {
        if (fn_1070afe5(src, t, mode))
            return 1;
    }
    return 0;
}

int fn_1070afe5(TUPLE *t, TUPLE *parent, int mode)
{
    TUPLE *negated;

    for (;;) {
        switch (t->f4) {
        case 0x161:
            fn_1070b43a(t, parent);
            g_1079f1a8 = 1;
            return 1;
        case 0x160:
            if (mode != 3)
                return 0;
            t->f4 = 0x16d;
            fn_10702967(t, fn_10701bcd(t->fa, 1));
            g_1079f1a8 = 1;
            return 1;
        case 0x15f:
            if (1 << (t->fa >> 12) & 0xe && Size(t->f18) < Size(t))
                return 0;
            if (Base(t) == 0x4000 && Base(t->f18) == 0x2000)
                return 0;
        case 0x171:
            parent = t;
            t = t->f18;
            continue;
        case 0x175:
            if (Base(t) == 0x2000)
                return 0;
        case 0x16f:
            if (NegateOne(t, 0))
                return 1;
            if (mode < 1)
                return 0;
            if (NegateOne(t, 1))
                return 1;
            if (mode < 2)
                return 0;
            if (NegateOne(t, 2))
                return 1;
            if (mode < 3)
                return 0;
            return NegateOne(t, 3);
        case 0x16e:
            if (!fn_1070afe5(t->f18, t, mode))
                return 0;
            t->f4 = 0x16d;
            g_1079f1a8 = 1;
            return 1;
        case 0x146:
            if (mode >= 3 || mode >= 2 && Base(t) == 0x1000 || mode >= 1 && Better(t)) {
                t->value = fn_10701c03(-t->value, t->fa);
                g_1079f1a8 = 1;
                return 1;
            }
            if (mode >= 0 && Base(t) == 0x2000 && Better(t)) {
                t->value = fn_10701c03(-t->value, t->fa);
                g_1079f1a8 = 1;
                return 1;
            }
            return 0;
        case 0x148:
            if (mode < 1 && !fn_1075cb74(4, t->f14, &g_10799440))
                return 0;
            negated = fn_1070bea0(t, parent);
            fn_107089b8(negated, parent);
            g_1079f1a8 = 1;
            return 1;
        default:
            return 0;
        }
    }
}
