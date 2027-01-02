// 0x10705c8b OPEN flags=/O2 /Gr /Ow size=112
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10705cbb differs
// DISTANCE order=39 size=48 slots=0 regs_local=0 regs_eval=0 bytes=12
// GdfCalcLiveDead in the debug symbols of a later release of this program.
struct BLOCK { BLOCK *next; BLOCK *f4; int unk8[4]; int f18; };
void fn_10705cfb(BLOCK *);
void fn_10705cbb(BLOCK *, BLOCK *);

void fn_10705c8b(BLOCK *region, BLOCK *first)
{
    BLOCK *end = region->f4;
    BLOCK *block;

    for (block = first; block != end; block = block->f4) {
        if (!(block->f18 & 0x4000000))
            fn_10705cfb(block);
    }
    fn_10705cbb(region, first);
}
