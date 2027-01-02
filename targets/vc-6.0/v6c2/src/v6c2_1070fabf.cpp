// 0x1070fabf OPEN flags=/O2 /Gr /Ow size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GdfCalcAvail in the debug symbols of a later release of this program.
struct ARC { ARC *next; int unk4[2]; struct BLOCK *fc; };
struct LOOP { int unk0[9]; unsigned char f24; };
struct BLOCK { BLOCK *next; int unk4[2]; ARC *fc; int unk10[17]; int f54; int unk58[4]; LOOP *f68; short f6c; };
extern int g_1079bc4c;
void fn_1070fb4b(BLOCK *);
void fn_1070fbad(BLOCK *, int *);
void fn_107062ec(int, int);

void fn_1070fabf(BLOCK *first, BLOCK **last)
{
    BLOCK *end = *last;
    BLOCK *b;
    ARC *arc;
    int changed;

    for (b = first; b != end; b = b->next)
        fn_1070fb4b(b);
    for (b = first; b != end; b = b->next) {
        if (b->f68 && !(b->f68->f24 & 1)) {
            for (arc = b->fc; arc; arc = arc->next) {
                if (b->f6c >= arc->fc->f6c) {
                    fn_107062ec(b->f54, g_1079bc4c);
                    break;
                }
            }
        }
    }
    do {
        changed = 0;
        for (b = first; b != end; b = b->next)
            fn_1070fbad(b, &changed);
    } while (changed);
}
