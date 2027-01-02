// 0x10761959 OPEN flags=/O2 /Gr size=500
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptCheckBlockMoveInitInterf in the debug symbols of a later release of this program.
struct INFO { int unk0; int f4; };
struct SYM { int unk0[6]; INFO *f18; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc[2]; SYM *f14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { BLOCK *next; int unk4[6]; TUPLE *f1c; TUPLE *f20; };
struct LOOP { int unk0[5]; BLOCK *f14; BLOCK *f18; };
int fn_10761b5a(int);
int fn_107025f1(TUPLE *, TUPLE *);

int fn_10761959(TUPLE *dst, TUPLE *src, TUPLE *init, LOOP *loop, int *needed)
{
    int interferes = 0;
    int saved = fn_10761b5a(0);
    BLOCK *block;
    TUPLE *t;
    TUPLE *op;

    if (!src) {
        for (block = loop->f14; block != loop->f18->next; block = block->next) {
            for (t = block->f1c->next; t != block->f20; t = t->next) {
                if (!(t->f9 & 1))
                    continue;
                for (op = t->f18; op; op = op->next) {
                    if (fn_107025f1(dst, op))
                        {
 interferes = 1;
 goto done;
 }
                }
                if (t != init) {
                    for (op = t->f1c; op; op = op->next) {
                        if (fn_107025f1(dst, op))
                            {
 interferes = 1;
 goto done;
 }
                    }
                }
            }
        }
    } else {
        for (block = loop->f14; block != loop->f18->next; block = block->next) {
            for (t = block->f1c->next; t != block->f20; t = t->next) {
                if (!(t->f9 & 1))
                    continue;
                for (op = t->f18; op; op = op->next) {
                    if (src == op && op->f8 == 6) {
                        if (fn_107025f1(dst, op))
                            *needed = 1;
                        fn_10761b5a(saved);
                        if (fn_107025f1(dst, op))
                            {
 interferes = 1;
 goto done;
 }
                        fn_10761b5a(0);
                    } else if (fn_107025f1(dst, op))
                        {
 interferes = 1;
 goto done;
 }
                    if (t != init && 1 << op->f8 & 6 && op->f14->f18 && op->f14->f18->f4 == 0x15d && fn_107025f1(op, init->f18))
                        {
 interferes = 1;
 goto done;
 }
                }
                if (t != init) {
                    for (op = t->f1c; op; op = op->next) {
                        if (fn_107025f1(src, op) || fn_107025f1(dst, op))
                            {
 interferes = 1;
 goto done;
 }
                    }
                }
            }
        }
    }
done:
    fn_10761b5a(saved);
    return interferes;
}
