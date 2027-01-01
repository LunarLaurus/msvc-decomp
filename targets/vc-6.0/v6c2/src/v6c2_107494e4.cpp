// 0x107494e4 OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct Tuple;
struct ARC { int unk0[3]; struct BLOCK *fc; };
struct BLOCK { int unk0[3]; ARC *fc; int unk10[3]; Tuple *f1c; Tuple *f20; };
BLOCK *fn_1070d2b0(Tuple *);
int fn_10749414(Tuple *, Tuple *, int);
int GoptReferencedInFlow(Tuple *from, Tuple *to, int x)
{
    BLOCK *b = fn_1070d2b0(from);
    BLOCK *e = fn_1070d2b0(to);
    while (b != e) {
        if (fn_10749414(from, b->f20, x)) {
            return 1;
        }
        b = b->fc->fc;
        from = b->f1c;
    }
    return fn_10749414(from, to, x) != 0;
}
