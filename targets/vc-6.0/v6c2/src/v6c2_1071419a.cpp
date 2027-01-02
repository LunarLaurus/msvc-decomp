// 0x1071419a OPEN flags=/O2 /Gr /Ow /Zp1 size=177
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgFixInvertedBranches in the debug symbols of a later release of this program.
struct SYM { char unk0[0x32]; struct TUPLE *f32; };
struct OPERAND { int unk0[2]; unsigned char f8; char unk9[11]; SYM *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; char unka[6]; short f10; char unk12[6]; OPERAND *f18; int unk1c; int f20; };
void fn_10704b88(TUPLE *);
void fn_10703dca(TUPLE *, TUPLE *, int);
void fn_10703f1b(TUPLE *);

int fn_1071419a(TUPLE *branch)
{
    TUPLE *t;
    TUPLE *jump;

    for (t = branch->next; t; t = t->next) {
        if (t->f8 == 17 && !t->f20 && t->f4 != 0x18b && t->f18->f8 == 4 && t->f18->f14->f32 && !(t->f9 & 8)) {
            jump = t;
            for (t = t->next; t; t = t->next) {
                if (t->f8 == 26 && t == branch->f18->f14->f32) {
                    fn_10704b88(branch);
                    fn_10703dca(branch, jump->f18->f14->f32, 0);
                    branch->f10 = jump->f10;
                    fn_10703f1b(jump);
                    return 1;
                }
                if (t->f9 & 1)
                    return 0;
            }
            break;
        }
        if (t->f9 & 1)
            return 0;
        if (t->f8 == 26)
            return 0;
    }
    return 0;
}
