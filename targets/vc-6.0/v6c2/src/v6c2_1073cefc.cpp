// 0x1073cefc OPEN flags=/O2 /Gr /Ow /Zp1 size=453
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgCompareMerge in the debug symbols of a later release of this program.
struct SYM { char unk0[0x32]; struct TUPLE *f32; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 1; unsigned char f9_2 : 1; unsigned char fa; char unkb; TUPLE *fc; int unk10; SYM *f14; TUPLE *f18; TUPLE *f1c; int f20; };
TUPLE *fn_10701367(TUPLE *);
int fn_1073d20d(TUPLE *, TUPLE *);
int fn_1073d88c(TUPLE *, TUPLE *, TUPLE *, int);
TUPLE *fn_1073d9d2(TUPLE *);
void fn_10703dca(TUPLE *, TUPLE *, int);
int fn_10713f53(TUPLE *, TUPLE *);
int fn_1071424b(TUPLE *, TUPLE *, TUPLE *);
void fn_10703f1b(TUPLE *);
void fn_107020fe(TUPLE *);

#define IsCompare(t) ((t)->f4 == 0x2f || (t)->f4 == 0x33 || (t)->f4 == 0x30)

int fn_1073cefc(TUPLE *first, TUPLE *jump)
{
    TUPLE *branch = jump;
    TUPLE *compare = first;
    TUPLE *prev;
    TUPLE *second;
    TUPLE *op;
    TUPLE *next;
    TUPLE *t;
    int changed = 0;

    t = branch->f18->f14->f32;
    do
        t = fn_10701367(t);
    while (t && t->f8 == 26 && !t->f1c);
    if (t && compare->f9_2 && t->f9_2) {
        prev = compare->fc;
        second = t->next;
        if (prev->f9_0 && second->f9_0 && prev->f9_2 && second->f9_2 && prev != t && fn_1073d20d(prev, t))
            t = second;
    }
    if (t && IsCompare(t) && compare != t && fn_1073d88c(compare, t, branch, 1)) {
        next = fn_1073d9d2(t);
        fn_10703dca(branch, next, 0);
        changed = 1;
    }
    for (t = fn_10701367(branch); t; t = fn_10701367(t)) {
        if (!t->f9_0 || fn_10713f53(t, branch->f18->next->f18))
            break;
    }
    if (t && IsCompare(t) && fn_1073d88c(compare, t, branch, 0)) {
        for (op = t->f18; op; op = op->next) {
            if (fn_1071424b(branch, t->fc, op))
                goto out;
        }
        fn_1073d88c(compare, t, branch, 1);
        next = fn_10701367(t);
        if (next->f8 == 17 && next->f20 && branch->fa == next->fa)
            fn_10703f1b(next);
        fn_107020fe(t);
        changed = 1;
    }
out:
    return changed;
}
