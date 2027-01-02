// 0x10739da7 OPEN flags=/O2 /Gr /Ow size=189
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1076bac2 to "?fn_10701bcd@@YIPAUTUPLE@@G...
// DISTANCE order=148 size=371 slots=0 regs_local=0 regs_eval=1 bytes=89
// MdmRemoveOrModifyDef in the debug symbols of a later release of this program.
struct SYM { int unk0; char f4; char unk5[47]; struct TUPLE *f34; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; TUPLE *fc; int unk10; SYM *f14; union { TUPLE *f18; SYM *f18s; int f18i; }; TUPLE *f1c; };
extern int g_107ac0b0;
void fn_107020fe(TUPLE *);
int fn_1076b77e(TUPLE *);
void fn_107036fc(TUPLE *, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
TUPLE *fn_10713fd5(int, unsigned short);
void fn_1070440b(TUPLE *, TUPLE *);
TUPLE *fn_10701bcd(unsigned short, __int64);

__inline TUPLE *FindConstant(TUPLE *leaf)
{
    for (; leaf; leaf = leaf->fc) {
        if (leaf->f8 == 7)
            return leaf;
    }
    return 0;
}

int fn_10739da7(TUPLE *t, SYM *sym)
{
    TUPLE *constant;
    TUPLE *dst;
    TUPLE *src;
    TUPLE *other;
    int value;
    int delta;

    constant = FindConstant(sym->f34);
    if (!constant)
        return 0;
    dst = t->f1c;
    if (dst->f8 != 1 || dst->f18s != sym)
        return 0;
    value = constant->f18i;
    switch (t->f4) {
    case 0x2d:
        if (value || fn_1076b77e(t))
            return 0;
        t->f4 = 1;
        fn_107036fc(t, t->f18);
        return 0;
    case 0x34:
        if (value)
            return 0;
        src = t->f18->next;
        if (src->f8 != 1 || src->f18s != sym)
            return 0;
        if (dst->next && dst->next->f8 == 1 && dst->next->f14->f4 != 1)
            return 0;
        fn_107020fe(t);
        return 1;
    case 1:
        if (t->f18->f8 != 7 || g_107ac0b0 || fn_1076b77e(t))
            return 0;
        delta = t->f18->f18i - value;
        if (delta >= 128)
            return 0;
        if (delta > 0) {
            fn_107036fc(t, t->f18);
            src = fn_10701ed1(t->f1c);
            src->next = t->f18;
            t->f18 = src;
            if (delta == 1) {
                t->f4 = 0x21;
                fn_1070440b(t, fn_10713fd5(0x43, 0x8000));
                return 0;
            }
            t->f4 = 0x2d;
            fn_1070440b(t, fn_10713fd5(0x42, 0x8000));
            src = fn_10701bcd(t->fa, delta);
            src->next = t->f18->next;
            t->f18->next = src;
        } else {
            if (delta < -128)
                return 0;
            fn_107036fc(t, t->f18);
            src = fn_10701ed1(t->f1c);
            src->next = t->f18;
            t->f18 = src;
            if (delta == -1) {
                t->f4 = 0x1e;
                fn_1070440b(t, fn_10713fd5(0x43, 0x8000));
                return 0;
            }
            t->f4 = 0x2d;
            fn_1070440b(t, fn_10713fd5(0x42, 0x8000));
            src = fn_10701bcd(t->fa, delta);
            src->next = t->f18->next;
            t->f18->next = src;
        }
        return 0;
    case 12:
        other = t->fc;
        if (other->f4 != 13)
            return 0;
        src = other->f18;
        if (src->f8 == 7 && src->f18i == value || src->f8 == 1 && src->f18s == sym) {
            fn_107020fe(other);
            fn_107020fe(t);
            return 1;
        }
        return 0;
    }
    return 0;
}
