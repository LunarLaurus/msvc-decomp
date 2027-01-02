// 0x10748883 OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptIsInductionVariableSym in the debug symbols of a later release of this program.
struct DEF { int unk0; DEF *next; int f8; };
struct SYM { int unk0[2]; DEF *f8; };
struct LOOPVAR { int unk0[4]; int f10; SYM *f14; int f18; };

int fn_10748883(LOOPVAR *v)
{
    DEF *def;
    int count = 0;

    for (def = v->f14->f8; def; def = def->next) {
        if (def->f8 != v->f10 && def->f8 != v->f18)
            return 1;
        count++;
    }
    if (count != 2)
        return 1;
    return 0;
}
