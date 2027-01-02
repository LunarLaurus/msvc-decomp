// 0x10750815 OPEN flags=/O2 /Gr /Oa size=285
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SduRemoveNoEffectDef in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[15]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; unsigned f4; unsigned char f8; char unk9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; SYM *f18s; }; TUPLE *f1c; };
struct DOPE { unsigned char f0; char unk1[3]; };
extern DOPE g_107a049c[];
TUPLE *fn_10717732(TUPLE *, SYM *);
TUPLE *fn_1070342e(TUPLE *, SYM *, TUPLE **);
TUPLE *fn_10717634(TUPLE *, SYM *);
void fn_10701b62(TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_1070bd5f(unsigned short);
TUPLE *fn_10732e09(TUPLE *, int);
TUPLE *fn_1070bb3f(int, unsigned short);
void fn_10702967(TUPLE *, TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_10733094(TUPLE *, TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

TUPLE *fn_10750815(TUPLE *leaf)
{
    TUPLE *def = leaf->f14->f14;
    TUPLE *dst = fn_10717732(def, leaf->f14);
    TUPLE *use;
    TUPLE *d;
    TUPLE *next;
    TUPLE *user;
    TUPLE *reg;

    for (d = def->f1c; d; d = d->next) {
        if (d == dst)
            continue;
        if (d->f8 == 1) {
            if (d->f14->f4 == 1)
                continue;
            if (!d->f14->f14)
                break;
            use = fn_1070342e(def, d->f14, 0);
            if (use->f4 == 0x19e)
                continue;
            break;
        }
        if (!IsTemp(d))
            break;
        if (!fn_10717634(def->f18, d->f18s))
            break;
    }
    if (!d) {
        for (d = def->f1c; d; d = next) {
            next = d->next;
            if (d == dst)
                continue;
            if (d->f8 == 1 && d->f14->f4 == 1)
                continue;
            if (!IsTemp(d))
                break;
            user = fn_1070342e(def, d->f14, &use);
            if (user->f4 == 0x19e) {
                fn_10701b62(def, d);
                fn_107020fe(user);
            } else {
                reg = fn_10717634(def->f18, d->f18s);
                fn_10702130(user, use, reg);
                fn_10701b62(def, d);
                fn_10702130(def, reg, fn_1070bd5f(reg->fa));
            }
        }
        return fn_10732e09(def, 0);
    }
    if (def->f4 > 0 && def->f4 < 0x144) {
        if (g_107a049c[def->f4].f0 & 64 || def->f8 == 12 && !(IsTemp(dst) && fn_10717634(def->f18, dst->f18s))) {
            user = fn_1070bb3f(0x19e, 0x1004);
            fn_10702967(user, dst);
            fn_107023ea(def, user);
            return def;
        }
    }
    fn_10733094(def, dst);
    return def;
}
