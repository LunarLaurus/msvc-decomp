// 0x1070758a OPEN flags=/O2 /Gr /Oa size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptTreeToTuples in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; TUPLE *f14; };
TUPLE *fn_107092cb(TUPLE *);
TUPLE *fn_10709ad3(TUPLE *);
void fn_10701b9d(TUPLE *);

TUPLE *fn_1070758a(TUPLE *tree)
{
    TUPLE *t = fn_10709ad3(fn_107092cb(tree));

    if ((1 << t->f8) & 0xffe) {
        TUPLE *old = t;

        t = t->f14->f14;
        fn_10701b9d(old);
    }
    return t;
}
