// 0x1073df98 OPEN flags=/O2 /Gr /Ow /Zp1 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// EncLengthenBranches in the debug symbols of a later release of this program.
struct LABEL { char unk0[0x12]; unsigned char f12; };
struct SYM { int unk0[3]; int fc; char unk10[32]; char f30; char unk31; LABEL *f32; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka[4]; unsigned char f12; char unk13[5]; SYM *f18; };
struct SECTION { int unk0[3]; int fc; int unk10[5]; int f24; };
struct FUNC { SECTION *f0; int unk4; struct BLOCK **f8; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
extern SECTION *g_107ac1b0;
SECTION *fn_10740e7b(int);
int fn_1073e9af(TUPLE **, int, unsigned char, int, SECTION *);

void fn_1073df98(FUNC *func)
{
    SECTION *start = func->f0;
    SECTION *main = fn_10740e7b(start->f24);
    BLOCK **first = func->f8;
    SECTION *section = 0;
    unsigned char pass = 0;
    TUPLE *t;
    TUPLE *next;
    int offset;
    int grown;
    int size;
    int kind;
    int changed;

    do {
        pass++;
        changed = 0;
        grown = 0;
        offset = start->fc;
        for (t = (*first)->f1c; t; t = next) {
            next = t->next;
            if (t->f8 == 23)
                section = main;
            else if (t->f8 != 22) {
                if (t->f9 & 1)
                    offset += t->f12;
                else if (t->f8 == 26) {
                    kind = t->f18->f30;
                    if (kind == 0x54 || kind == 0x55)
                        section = g_107ac1b0;
                    t->f18->fc = offset;
                    t->f18->f32->f12 = pass;
                }
                if (t->f8 == 17) {
                    size = fn_1073e9af(&t, offset, pass, grown, section);
                    grown += size;
                    offset += size;
                    if (size && !changed)
                        changed = 1;
                }
            }
        }
    } while (changed);
}
