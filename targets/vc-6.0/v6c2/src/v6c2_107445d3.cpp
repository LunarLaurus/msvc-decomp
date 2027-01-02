// 0x107445d3 OPEN flags=/O2 /Gr /Ow size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptIsLoopLiveOut in the debug symbols of a later release of this program.
struct SYM { int unk0[2]; SYM *f8; SYM *fc; int unk10[3]; int f1c; int f20; int f24; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; };
struct SET;
extern SET *g_107ae1c8;
int fn_10702317(SET *, int);

int fn_107445d3(TUPLE *t)
{
    int found = 0;
    SYM *sym;
    SYM *s;

    if (1 << t->f8 & 6) {
        sym = t->f14;
        for (s = sym->f8; s; s = s->fc) {
            if (sym == s || sym->f24 < s->f20 + s->f24 && s->f24 < sym->f20 + sym->f24) {
                if (fn_10702317(g_107ae1c8, s->f1c)) {
                    found = 1;
                    break;
                }
            }
        }
    }
    return found;
}
