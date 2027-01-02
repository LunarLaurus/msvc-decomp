// 0x1078dcf0 OPEN flags=/O2 /Gr /Ow size=56
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 56 has no counterpart in the target
// DISTANCE order=30 size=24 slots=0 regs_local=0 regs_eval=0 bytes=0
// LiAlignToSz in the debug symbols of a later release of this program.
char *fn_1078dcf0(int align)
{
    switch (align) {
    case 1:
        return "BYTE";
    case 2:
        return "WORD";
    case 4:
        return "DWORD";
    case 8:
    case 16:
        return "PARA";
    default:
        __assume(0);
    }
}
