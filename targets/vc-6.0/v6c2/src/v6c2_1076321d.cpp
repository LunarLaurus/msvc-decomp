// 0x1076321d OPEN flags=/O2 /Gr /Oa size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptChangeLeafType in the debug symbols of a later release of this program.
struct SYM { int unk0[7]; int f1c; int unk20[4]; short unk30; unsigned char unk32 : 1; unsigned char f32b : 1; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; };
struct SET;
extern SET *g_107ae1bc;
extern SET *g_107ae1c0;
extern SET *g_107ae1c4;
extern SET *g_107ae1c8;
extern SET *g_107ae1cc;
extern SET *g_107ae1e8;
void fn_107018fc(SET *, int);
int fn_10702317(SET *, int);
void fn_10706284(TUPLE *, int);

#define IsTemp(t) (1 << (t)->f8 & 6)
#define CopyBit(set) if (fn_10702317(set, from)) fn_107018fc(set, to)

void fn_1076321d(TUPLE *t, int kind)
{
    SYM *sym = 0;
    int flag = 0;
    int from;
    int to;

    if (IsTemp(t)) {
        flag = t->f14->f32b;
        sym = t->f14;
    }
    fn_10706284(t, kind);
    if (flag && IsTemp(t))
        t->f14->f32b = 1;
    if (sym && sym != t->f14) {
        from = sym->f1c;
        to = t->f14->f1c;
        CopyBit(g_107ae1e8);
        CopyBit(g_107ae1bc);
        CopyBit(g_107ae1cc);
        CopyBit(g_107ae1c4);
        CopyBit(g_107ae1c8);
        CopyBit(g_107ae1c0);
    }
}
