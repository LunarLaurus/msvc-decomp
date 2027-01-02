// 0x1073d88c OPEN flags=/O2 /Gr /Ow /Zp1 size=225
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgAreSameCompare in the debug symbols of a later release of this program.
struct SYM { char unk0[0x32]; struct TUPLE *f32; };
struct OPERAND { OPERAND *next; int unk4[4]; SYM *f14; int f18; };
struct TUPLE { int unk0; int f4; short unk8; unsigned short fa; int unkc[3]; OPERAND *f18; OPERAND *f1c; };
int fn_1073d20d(TUPLE *, TUPLE *);
int fn_1073d38a(OPERAND *, OPERAND *);
TUPLE *fn_1070138e(TUPLE *);
TUPLE *fn_1070132e(TUPLE *);
int fn_10768d13(TUPLE *, int);
void fn_10701838(TUPLE *);
void fn_1074d2c8(TUPLE *);

int fn_1073d88c(TUPLE *a, TUPLE *b, TUPLE *branch, int remove)
{
    TUPLE *target;

    if (fn_1073d20d(a, b))
        return 1;
    if (a->f4 != b->f4 || (a->fa ^ b->fa) & 0xfff)
        return 0;
    if (!fn_1073d38a(a->f18, b->f18->next) || !fn_1073d38a(a->f18->next, b->f18) || !fn_1073d38a(a->f1c, b->f1c))
        return 0;
    if (a->f4 == 47) {
        if (fn_1070138e(branch) != a)
            return 0;
        target = fn_1070132e(branch);
        if (fn_10768d13(target, branch->f18->next->f18))
            return 0;
        target = fn_1070132e(branch->f18->f14->f32);
        if (fn_10768d13(target, branch->f18->next->f18))
            return 0;
        if (remove) {
            fn_10701838(a);
            fn_1074d2c8(branch);
        }
    }
    return 1;
}
