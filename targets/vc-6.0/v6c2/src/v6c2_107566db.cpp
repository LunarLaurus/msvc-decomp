// 0x107566db OPEN flags=/O2 /Gr /Oa size=146
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x107875d9 to "?fn_10701bcd@@YIPAUTUPLE@@G_J@Z", w...
// DISTANCE order=137 size=350 slots=1 regs_local=1 regs_eval=0 bytes=37
// SduRemoveTuple in the debug symbols of a later release of this program.
struct SYM { int unk0[4]; unsigned short f10; short unk12; struct TUPLE *f14; int unk18[2]; int f20; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; unsigned char f10; char unk11[3]; SYM *f14; TUPLE *f18; TUPLE *f1c; int unk20; int f24; };
TUPLE *fn_10750815(TUPLE *);
void fn_1074b534(TUPLE *, TUPLE *);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
void fn_1070ba3f(TUPLE *, TUPLE *);
TUPLE *fn_1070342e(TUPLE *, SYM *, TUPLE **);
TUPLE *fn_10702ea9(TUPLE *, TUPLE *, TUPLE **);
void fn_10727534(TUPLE *);
void fn_10706284(TUPLE *, unsigned short);
SYM *fn_10705656(SYM *, unsigned short, int, int);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702120(TUPLE *, TUPLE *);
void fn_10750271(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107020fe(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

void fn_107566db(TUPLE *t)
{
    TUPLE *src = t->f18;
    TUPLE *dst;
    TUPLE *def;
    TUPLE *use;
    TUPLE *user;
    TUPLE *leaf;
    TUPLE *slot;

    if (IsTemp(src)) {
        dst = t->f1c;
        if (!dst)
            fn_10750815(src);
        else {
            fn_1074b534(t, dst);
            def = src->f14->f14;
            fn_10702c7b(def, def->f1c, dst);
            if (IsTemp(dst))
                fn_1070178e(def->f1c->f14, def);
        }
    } else {
        dst = t->f1c;
        if (dst) {
            fn_1074b534(t, dst);
            fn_1070ba3f(t, src);
            if (IsTemp(dst)) {
                user = fn_1070342e(t, dst->f14, &use);
                if (use->f10 & 32 && src->f8 == 3) {
                    leaf = fn_10702ea9(user, use, &slot);
                    fn_10727534(src);
                    fn_10706284(src, leaf->fa);
                    if (leaf->f24)
                        src->f14 = fn_10705656(src->f14, src->f14->f10, src->f14->f20, leaf->f24);
                    if (slot == user->f18)
                        fn_10702130(user, leaf, src);
                    else
                        fn_10702c7b(user, leaf, src);
                } else
                    fn_10702130(user, use, src);
            } else if ((t->fa & 0xf000) == 0x5000)
                fn_10750271(0x16b, t->fa, dst, src, fn_10701bcd(0x1004, t->fa & 0xfff), fn_10702120, t);
            else
                fn_10701dd3(0x15b, t->fa, dst, src, fn_10702120, t);
        }
    }
    fn_107020fe(t);
}
