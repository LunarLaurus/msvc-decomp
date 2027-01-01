// 0x107633a3 OPEN flags=/O2 /Gr /Ow size=21
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 104 has no counterpart in the target
// DISTANCE order=57 size=123 slots=0 regs_local=0 regs_eval=0 bytes=0
// LoptTranslateOpcode in the debug symbols of a later release of this program.
int fn_107633a3(int op)
{
    switch (op) {
    case 0x16d: return 0x179;
    case 0x16e: return 0x17a;
    case 0x16f: return 0x17b;
    case 0x15f: return 0x17c;
    case 0x179: return 0x16d;
    case 0x17a: return 0x16e;
    case 0x17b: return 0x16f;
    case 0x17c: return 0x15f;
    default: __assume(0);
    }
}
