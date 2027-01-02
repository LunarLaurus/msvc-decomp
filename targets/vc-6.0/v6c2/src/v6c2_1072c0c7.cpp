// 0x1072c0c7 OPEN flags=/O2 /Gr /Ow size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GetSymsAliased in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[11]; struct SYM *f14; struct ALIAS *f18; };
struct SYM { int unk0; int f4; union { unsigned char f8; int value; }; int unkc[2]; TUPLE *f14; struct ALIAS *f18; };
struct ALIAS { ALIAS *next; int unk4; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[3]; SYM *f14; int unk18[4]; SYM *f28; };

int fn_1072c0c7(SYM *t, int *symbol)
{
    SYM *sym = (SYM *)t->f14;
    int count = 0;
    ALIAS *a;
    SYM *index;

    if (sym->f8 == 14 || sym->f8 == 18 || sym->f4 == 0x17d)
        return 0;
    for (a = sym->f18; a; a = a->next) {
        if (a->f10 & 32)
            continue;
        if (a->f8 == 3) {
            count++;
            *symbol = a->f14->value;
        } else if (a->f8 == 5) {
            index = a->f28;
            if (1 << index->f8 & 6 && index->f14->f14)
                count += fn_1072c0c7((SYM *)index->f14, symbol);
        } else if (1 << a->f8 & 6 && a->f14->f14)
            count += fn_1072c0c7(a->f14, symbol);
    }
    return count;
}
