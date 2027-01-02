// 0x10703e48 OPEN flags=/O2 /Gr /Ow size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgIsTransferTarget in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[11]; TUPLE *f14; TUPLE *f18; int unk1c; TUPLE *f20; TUPLE *f24; };

__inline TUPLE *BranchTarget(TUPLE *t)
{
    return t->f18->f8 == 4 ? t->f18->f14 : 0;
}

TUPLE *fn_10703e48(TUPLE *t, TUPLE *label)
{
    TUPLE *c;

    switch (t->f8) {
    case 17:
        return BranchTarget(t) != label->f18 ? 0 : t;
    case 19:
        if (label == t->f20)
            return t;
        for (c = t->f24; c; c = c->next) {
            if (label == c->f14)
                return c;
        }
        return 0;
    }
    return 0;
}
