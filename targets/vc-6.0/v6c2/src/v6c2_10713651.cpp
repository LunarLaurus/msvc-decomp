// 0x10713651 OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x107136c2, inside the 155 bytes the function list...
// DISTANCE order=160 size=101 slots=0 regs_local=0 regs_eval=1 bytes=107
// CCPTupCondcode in the debug symbols of a later release of this program.
struct TUPLE { int unk0; unsigned f4; unsigned char f8; char unk9; unsigned char fa; char unkb[21]; unsigned char f20; };

unsigned char fn_10713651(TUPLE *t)
{
    switch (t->f4) {
    case 0x120: return 1;
    case 0x121: return 2;
    case 0x128: return 3;
    case 0x12b: return 4;
    case 0x12a: return 5;
    case 0x129: return 6;
    case 0x11e: return 7;
    case 0x123: return 8;
    case 0x122: return 9;
    case 0x11f: return 10;
    case 15:
    case 0x185: return t->fa;
    case 0x18f: return t->f20;
    }
    return 0;
}
