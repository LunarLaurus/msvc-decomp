// 0x1073d59d OPEN flags=/O2 /Gr /Ow /Zp1 size=666
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgCrossJumpRemove in the debug symbols of a later release of this program.
struct TUPLE;
struct SYM { int unk0; unsigned char f4; char unk5[15]; int f14; char unk18[26]; TUPLE *f32; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; SYM *reg; }; TUPLE *f1c; int f20; };
TUPLE *fn_1070138e(TUPLE *);
int fn_1073d38a(TUPLE *, TUPLE *);
int fn_107025f1(TUPLE *, TUPLE *);
void fn_10703f1b(TUPLE *);
void fn_1070130c(TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_10704b88(TUPLE *);
void fn_10703dca(TUPLE *, TUPLE *, int);

TUPLE *fn_1073d59d(TUPLE *t)
{
    int independent = 1;
    TUPLE *instr = fn_1070138e(t);
    TUPLE *target;
    TUPLE *other;
    TUPLE *label;
    TUPLE *branch;
    TUPLE *a;
    TUPLE *b;

    if (t->f18->f8 != 4)
        return 0;
    target = t->f18->f14->f32;
    if (!target)
        return 0;
    other = fn_1070138e(target);
    if (!instr || !other)
        return 0;
    if (!(instr->f9 & 1) || !(other->f9 & 1))
        return 0;
    if (!instr->f1c || !instr->f18 || !other->f1c || !other->f18)
        return 0;
    if (!fn_1073d38a(instr->f1c, other->f1c))
        return 0;
    if ((instr->fa & 0xf000) == 0x4000 || (other->fa & 0xf000) == 0x4000)
        return 0;
    if (instr->f1c->f8 == 6 || instr->f18->f8 == 6) {
        independent = 0;
        if (other->f1c->f8 == 6 || other->f18->f8 == 6)
            return 0;
    }
    label = fn_1070138e(other);
    if (!label || label->f8 != 26)
        return 0;
    if (t != fn_1070138e(label))
        return 0;
    branch = fn_1070138e(instr);
    if (!branch || branch->f8 != 17 || !branch->f20)
        return 0;
    if (branch->f18->f14->f32 != label)
        return 0;
    if (independent) {
        for (a = branch->f18; a; a = a->next) {
            for (b = instr->f1c; b; b = b->next) {
                if (fn_107025f1(a, b))
                    independent = 0;
            }
        }
    }
    if (independent) {
        for (a = instr->f1c; a; a = a->next) {
            for (b = other->f18; b; b = b->next) {
                if (fn_107025f1(a, b))
                    return 0;
            }
        }
        fn_10703f1b(t);
        fn_1070130c(instr);
        fn_10702120(branch, instr);
        fn_10704b88(branch);
        fn_10703dca(branch, target, 0);
        return target;
    }
    for (a = branch->f18; a; a = a->next) {
        for (b = other->f1c; b; b = b->next) {
            if (fn_107025f1(a, b))
                return 0;
        }
    }
    if (!(instr->f4 == 0x34 && instr->f1c->f8 == 1 && instr->f18->f8 == 1 && instr->f18->next->f8 == 1
          && instr->f1c->reg == instr->f18->reg && instr->f18->reg == instr->f18->next->reg
          && (instr->f1c->next->f8 != 1 || instr->f1c->next->f14->f4 != 3 || !instr->f1c->next->f14->f14))) {
        for (a = other->f1c; a; a = a->next) {
            for (b = instr->f18; b; b = b->next) {
                if (fn_107025f1(a, b))
                    return 0;
            }
        }
    }
    for (a = label->f1c; a; a = a->next) {
        if (a != branch)
            return 0;
    }
    fn_10703f1b(t);
    fn_1070130c(other);
    fn_10702120(branch, other);
    fn_1070130c(instr);
    fn_107023ea(branch, instr);
    fn_10703dca(branch, target, 0);
    return target;
}
