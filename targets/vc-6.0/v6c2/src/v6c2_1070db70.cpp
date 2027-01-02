// 0x1070db70 OPEN flags=/O2 /Gr /Oa size=378
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// HshMakeSrcList in the debug symbols of a later release of this program.
struct SET;
struct USE { USE *next; USE *f4; int unk8; struct SYM *fc; };
struct USE2 { USE2 *next; int f4; };
struct INFO { char unk0[62]; unsigned short f3e; };
struct TUPLE { TUPLE *next; int f4; int unk8; TUPLE *fc; int unk10[2]; int f18; };
struct BASE { INFO *f0; unsigned char f4; unsigned char f5; short unk6; BASE *f8; int fc; int unk10[2]; TUPLE *f18; };
struct SYM { int unk0[2]; BASE *f8; SYM *fc; int unk10[3]; int f1c; int f20; int f24; int unk28[4]; USE *f38; int unk3c; SET *f40; };
extern USE2 **g_107adfdc;
extern SYM **g_10799474;
extern SET **g_1079961c;
int fn_1070dcea(SET *, SET *);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
void fn_10702230(SET *, SET *);

void fn_1070db70(SYM *sym)
{
    USE *use;
    USE2 *ref;
    BASE *base;
    SYM *s;
    TUPLE *t;
    int index;

    for (use = sym->f38; use; use = use->f4) {
        if (fn_1070dcea(use->fc->f40, sym->f40))
            fn_1070db70(use->fc);
    }
    base = sym->f8;
    if (base->f18 && base->f8->fc) {
        for (s = (SYM *)base; s; s = s->fc) {
            if (s == sym || s->f24 >= sym->f20 + sym->f24 || sym->f24 >= s->f20 + s->f24)
                continue;
            if (!s->f40) {
                s->f40 = fn_1070189b(13);
                fn_107018fc(s->f40, s->f1c);
            }
            if (fn_1070dcea(s->f40, sym->f40))
                fn_1070db70(s);
            if (fn_1070dcea(sym->f40, s->f40))
                fn_1070db70(sym);
        }
    }
    if (base->f0) {
        if (base->f4 == 7 || base->f4 == 8 || base->f5 & 2) {
            for (ref = g_107adfdc[base->f0->f3e]; ref; ref = ref->next)
                fn_10702230(g_1079961c[ref->f4], sym->f40);
        }
    } else {
        t = base->f18;
        if (t && t->f4 == 0x14c) {
            for (ref = g_107adfdc[t->fc->next->f18]; ref; ref = ref->next) {
                index = ref->f4;
                if (g_10799474[index])
                    fn_10702230((SET *)g_10799474[index], sym->f40);
                fn_10702230(g_1079961c[index], sym->f40);
            }
        }
    }
}
