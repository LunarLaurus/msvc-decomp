// 0x10750932 OPEN flags=/O2 /Gr /Ow size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0; unsigned char f4; char unk5[15]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; short unka; TUPLE *prev; int unk10; SYM *f14; union { TUPLE *f18; SYM *f18s; }; TUPLE *f1c; };
extern int g_107ac348;
TUPLE *fn_10736108(TUPLE *);
int fn_10713f53(TUPLE *, SYM *);
void fn_107020fe(TUPLE *);
TUPLE *fn_10717634(TUPLE *, SYM *);
int fn_107034d4(TUPLE *);
void fn_10701b62(TUPLE *, TUPLE *);
void fn_10750815(TUPLE *);

#define IsTemp(t) (1 << (t)->f8 & 6 && (t)->f14->f14)

void fn_10750932(TUPLE *branch)
{
    TUPLE *compare = fn_10736108(branch);
    TUPLE *t;
    TUPLE *op;
    TUPLE *use;
    SYM *sym;

    if (g_107ac348) {
        if (compare->f4 == 0x19e && compare->f9 & 0xf0) {
            use = compare->f18;
            sym = use->f18s;
            for (t = compare->prev; t; t = t->prev) {
                use = fn_10717634(t->f1c, sym);
                if (use)
                    break;
            }
            if (sym->f4 == 1) {
                use->f14 = sym;
                fn_107020fe(compare);
            } else if (sym->f4 != 2 && !fn_107034d4(t)) {
                for (op = t->f1c; op; op = op->next) {
                    if (op->f8 != 1)
                        break;
                }
                if (!op) {
                    fn_10701b62(t, use);
                    fn_107020fe(compare);
                }
            }
        }
        for (op = branch->f18; op; op = op->next) {
            if (IsTemp(op))
                fn_10750815(op);
        }
    } else if (branch->f8 != 19 && fn_10713f53(compare, branch->f18->next->f18s) && !compare->f1c->next)
        fn_107020fe(compare);
}
