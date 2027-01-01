// 0x1070d833 OPEN flags=/O2 /Gr /Ow size=169
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x1070d865, inside the 169 bytes the function list gives, is neither compared, a followed jump nor padding
// DISTANCE order=27 size=89 slots=1 regs_local=0 regs_eval=0 bytes=6
int HshGetAssertionOpcode(unsigned char cc)
{
    switch (cc) {
    case 1:
        return 0x17e;
    case 2:
        return 0x17f;
    case 5:
        return 0x182;
    case 6:
        return 0x183;
    case 3:
        return 0x180;
    case 4:
        return 0x181;
    default:
        __assume(0);
    }
}
