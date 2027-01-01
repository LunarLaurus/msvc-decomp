// 0x10730701 OPEN flags=/O2 /Gr /Ow size=15
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 80 has no counterpart in the target
// DISTANCE order=42 size=97 slots=0 regs_local=0 regs_eval=0 bytes=0
// MscHasStructParam in the debug symbols of a later release of this program.
int fn_10730701(int attributes, unsigned short type, unsigned long size)
{
    switch (attributes) {
    case 0: case 4: case 8: case 12: case 16: case 20: case 24:
        switch (type >> 12) {
        case 4:
            return attributes == 8;
        case 5:
            if (size && size <= 8 && !(size & (size - 1)))
                return 0;
            return 1;
        }
        return 0;
    default:
        __assume(0);
    }
}
