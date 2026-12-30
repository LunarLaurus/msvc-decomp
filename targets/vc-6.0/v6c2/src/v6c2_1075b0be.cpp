// 0x1075b0be OPEN flags=/O2 /Gr /Ow size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Tuple;
struct Sym { int unk0[5]; Tuple *def; };
struct Tuple { Tuple *next; int op; unsigned char kind; char unk9; short unka; int unkc; int unk10; Sym *sym; Tuple *src; int unk1c; unsigned short intrin; };

int fn_1075b0be(Tuple *t, int depth)
{
    Tuple *l;

    if ((t->kind == 0x12) && (t->intrin == 0xdf)) {
        depth++;
    }
    if ((t->kind == 0x12) && (t->intrin == 0xde)) {
        if (depth == 0) {
            return 1;
        }
        depth--;
    }
    for (l = t->src; l != 0; l = l->next) {
        if (((1 << l->kind) & 6) && l->sym->def && fn_1075b0be(l->sym->def, depth)) {
            return 1;
        }
    }
    return 0;
}
