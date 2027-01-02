// 0x10717782 OPEN flags=/O2 /Gr /Oa size=363
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// UndoRegCandidate in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5; unsigned char f6; char unk7; SYM *f8; int fc; int unk10; struct TUPLE *f14; int unk18[6]; struct WEB *f30; SYM *f34; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; union { unsigned char f10; unsigned short f10w; }; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct WEB { int unk0[2]; int f8; int unkc; TUPLE *f10; };
struct FUNC { int unk0[9]; int f24; };
extern unsigned short g_107ac360;
extern int g_107ac354;
void fn_107020fe(TUPLE *);
void fn_10711a0f(TUPLE *, TUPLE *, SYM *);
void fn_10703016(TUPLE *);
void fn_10712d7a(TUPLE *);
void fn_1071205b(TUPLE *);
int fn_107690b0(TUPLE *);

void fn_10717782(FUNC *func, SYM *sym, TUPLE *last)
{
    WEB *web = sym->f30;
    TUPLE *t = web->f10;
    TUPLE *op;
    TUPLE *entry;

    if (t->f4 == 0x163) {
        entry = t;
        for (t = t->next; t; t = t->next) {
            for (op = t->f18; op; op = op->next) {
                if (op->f8 == 1 && (op->f14 == sym || op->f14->f34 == sym))
                    goto found;
            }
        }
found:
        if (t == last)
            return;
        fn_107020fe(entry);
    } else {
        for (op = t->f1c; op; op = op->next) {
            if (op->f8 == 1 && (op->f14 == sym || op->f14->f34 == sym))
                break;
        }
        if (op->f10 & 15)
            return;
        web->f8--;
        if (sym->f4 == 3 && !sym->f14 && !sym->f8->fc && op == t->f1c && (op->fa & 0xf000) != 0x4000 && !op->next && !(sym->f6 & 2) && fn_107690b0(t)) {
            fn_107020fe(t);
            return;
        }
    }
    if (t->f10w) {
        g_107ac360 = t->f10w;
        g_107ac354 = func->f24 + t->f10w;
    }
    if (sym->f4 == 13) {
        fn_10711a0f(t, op, sym);
        return;
    }
    fn_10703016(op);
    if ((op->fa & 0xf000) == 0x4000)
        return;
    if (op->f10 & 32)
        fn_10712d7a(t);
    else
        fn_1071205b(t);
}
