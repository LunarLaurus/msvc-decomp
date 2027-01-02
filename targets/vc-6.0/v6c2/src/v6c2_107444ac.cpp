// 0x107444ac OPEN flags=/O2 /Gr /Ow size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SET;
struct ARC { int unk0; ARC *f4; struct BLOCK *f8; };
struct BLOCK { BLOCK *next; int unk4; ARC *f8; int unkc[21]; SET *f60; int unk64[2]; short f6c; };
struct FUNC { int unk0[2]; BLOCK **f8; };
extern int g_1079bc8c;
SET *fn_10703f75(int, int);
void fn_1070405e(SET *, SET *);
void fn_1070407c(SET *, SET *);
void fn_10704004(SET *, int);
int fn_1070401d(SET *, SET *);
void fn_107028a7(SET *);

void fn_107444ac(FUNC *func)
{
    BLOCK *first = *func->f8;
    SET *set = fn_10703f75(15, g_1079bc8c);
    BLOCK *b;
    ARC *arc;
    int changed;

    do {
        changed = 0;
        for (b = first->next; b; b = b->next) {
            arc = b->f8;
            if (!arc)
                continue;
            fn_1070405e(set, arc->f8->f60);
            for (arc = arc->f4; arc; arc = arc->f4)
                fn_1070407c(set, arc->f8->f60);
            fn_10704004(set, b->f6c);
            if (!fn_1070401d(set, b->f60)) {
                fn_1070405e(b->f60, set);
                changed = 1;
            }
        }
    } while (changed);
    fn_107028a7(set);
}
