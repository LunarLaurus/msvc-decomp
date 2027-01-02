// 0x10761b66 OPEN flags=/O2 /Gr /Oa size=392
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MscHandleBlockIntrinsic in the debug symbols of a later release of this program.
struct TUPLE;
struct FLOAT;
struct SYM { int unk0; unsigned char f4; char unk5[15]; TUPLE *f14; };
#pragma pack(4)
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; int unk10; union { SYM *f14; FLOAT *real; }; union { TUPLE *f18; SYM *reg; __int64 value; struct { int unk18; TUPLE *f1c; }; }; unsigned short f20; unsigned short f22; unsigned short f24; };
#pragma pack()
extern FLOAT g_10799440;
int __cdecl fn_1075cb74(int, FLOAT *, FLOAT *);
int __cdecl fn_1079799a(FLOAT *, float *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_10706284(TUPLE *, unsigned short);
void fn_107497b2(TUPLE *);
TUPLE *fn_1077f971(TUPLE *, unsigned short, int, SYM *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
TUPLE *fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10702967(TUPLE *, TUPLE *);
int fn_1070186d(int);
TUPLE *fn_10701ed1(TUPLE *);

__inline void AllowMoreUses(TUPLE *leaf)
{
    if (leaf->f8 == 1 && leaf->f14->f4 == 3 && leaf->f14->f14)
        fn_107497b2(leaf->f14->f14);
}

#define IsInteger(t) (1 << ((t)->fa >> 12) & 14)
#define IsPowerOf2(n) ((n) > 0 && !((n) & ((n) - 1)))
#define SetReg(leaf) ((leaf)->reg = (leaf)->f14)

void fn_10761b66(TUPLE *t, unsigned short type)
{
    TUPLE *pointer;
    unsigned short intrin = t->f20;
    TUPLE *to = t->f18->f14->f14;
    TUPLE *sum;
    TUPLE *fill = t->f18->next->f14->f14;
    TUPLE *length = t->f18->next->next->f14->f14;
    unsigned short base = type & 0xf000;
    TUPLE *count;
    int size = type & 0xfff;

    if (base == 0x4000 && intrin == 0x97 && fill->f18->f8 == 9) {
        switch (size) {
        case 4: {
            float narrow;

            fn_1079799a(fill->f18->real, &narrow);
            fn_10702130(fill, fill->f18, fn_10701bcd(0x1004, *(int *)&narrow));
            fn_10706284(fill->f1c, 0x1004);
            fill->fa = 0x1004;
            fn_10706284(t->f18->next, 0x1004);
            SetReg(fill->f1c);
            SetReg(t->f18->next);
            break;
        }
        case 8:
            if (fn_1075cb74(1, fill->f18->real, &g_10799440)) {
                size = 4;
                fn_10702130(fill, fill->f18, fn_10701bcd(0x1004, 0));
                fn_10706284(fill->f1c, 0x1004);
                fill->fa = 0x1004;
                to = t->f18->next;
                fn_10706284(to, 0x1004);
                SetReg(fill->f1c);
                SetReg(to);
            }
            break;
        }
    }
    if (size == 3 || size > 4) {
        if (intrin == 0x97) {
            if (size == 3)
                t->f24 = 1;
            AllowMoreUses(to->f18);
            pointer = fn_1077f971(to->f18, type, 0, t->f1c->f14);
            if (base == 0x5000)
                fn_10750271(0x16b, type, pointer, fill->f18, fn_10701bcd(0x1004, type & 0xfff), fn_10702120, t);
            else
                fn_10701dd3(0x15b, type, pointer, fill->f18, fn_10702120, t);
            sum = fn_1070b338(0x16d, 0x1004, to->f18, fn_10701bcd(0x1004, size), fn_10702120, to);
            fn_10702130(fill, fill->f18, to->f18);
            fill->fa = 0x1004;
            fn_10706284(fill->f1c, 0x1004);
            fn_10702130(to, to->f18, sum->f1c);
            fn_10706284(t->f18->next, 0x1004);
            SetReg(fill->f1c);
            SetReg(t->f18->next);
            if (fill->f4 == 0x16a) {
                fill = fn_10701dd3(0x15a, fill->fa, fill->f1c, fill->f18, fn_107023ea, fill);
                if (fill->f1c->f8 == 1 && fill->f1c->f14->f14)
                    fill->f1c->f14->f14 = fill;
                fn_107020fe(fill->fc);
            }
            fn_10702967(t, t->f1c);
            t->f20 = 0x96;
            intrin = 0x96;
            fn_10702130(length, length->f18, fn_1070b338(0x16e, length->fa, length->f18, fn_10701bcd(0x1004, size), fn_10702120, length)->f1c);
        }
        if (size % 4 == 0)
            size = 4;
        else
            size = size % 2 == 0 ? 2 : 1;
    }
    if (intrin == 0x97) {
        if (!IsInteger(fill) || (fill->fa & 0xf000) == 0x1000 && (unsigned short)(size | 0x1000) != fill->fa || (fill->fa & 0xf000) == 0x2000 && (unsigned short)(size | 0x2000) != fill->fa) {
            AllowMoreUses(fill->f18);
            fn_10706284(fill->f18, 0x1004);
            fill->fa = size | 0x1000;
            fn_10706284(fill->f1c, size | 0x1000);
            fn_10706284(t->f18->next, size | 0x1000);
            SetReg(fill->f1c);
            SetReg(t->f18->next);
        }
    }
    if (size > 1) {
        if (IsPowerOf2(size) && 1 << length->f18->f8 & 6 && (sum = length->f18->f14->f14) != 0 && sum->f4 == 0x171 && sum->f18->next->f8 == 7 && sum->f18->next->value == fn_1070186d(size)) {
            count = fn_10701ed1(sum->f18);
            fn_107020fe(sum);
        } else
            count = fn_1070b338(0x175, length->fa, length->f18, fn_10701bcd(0x1004, size), fn_10702120, length)->f1c;
        fn_10702130(length, length->f18, count);
    }
    t->f22 = size;
}
