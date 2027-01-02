// 0x10701b62 OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10701b9d differs
// DISTANCE order=20 size=21 slots=0 regs_local=0 regs_eval=0 bytes=39
// remove_tmpreg in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[4]; TUPLE *f1c; };
void fn_10702f4f(TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);

void fn_10701b62(TUPLE *t, TUPLE *leaf)
{
    TUPLE *prev = 0;
    TUPLE *d;

    for (d = t->f1c; d && d != leaf; d = d->next)
        prev = d;
    if (prev)
        prev->next = leaf->next;
    else
        t->f1c = leaf->next;
    if (1 << leaf->f8 & 0x60)
        fn_10702f4f(t, leaf);
    fn_10701b9d(leaf);
}
