// 0x10702305 OPEN flags=/O2 /Gr /Ow size=18
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10702317 differs
// DISTANCE order=13 size=14 slots=0 regs_local=0 regs_eval=0 bytes=11
// SbvClrBit in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; int f14; int unk18; unsigned f1c; int unk20[4]; unsigned char f30; };
int fn_10702317(int, unsigned);

int fn_10702305(SYM *sym, int bv)
{
    if (sym->f14)
        return sym->f30;
    return fn_10702317(bv, sym->f1c);
}
