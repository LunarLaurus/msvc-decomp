// 0x1074c211 OPEN flags=/O2 /Gr /Ow size=711
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 102 has no counterpart in the target
// DISTANCE order=115 size=57 slots=0 regs_local=0 regs_eval=0 bytes=592
// GoptIntCmpEval in the debug symbols of a later release of this program.
int fn_1074c211(int is_signed, int size, __int64 a, __int64 b, unsigned char condition)
{
    unsigned __int64 ua = a;
    unsigned __int64 ub = b;

    if (is_signed) {
        switch (size) {
        case 1:
            a = (signed char)a;
            b = (signed char)b;
            break;
        case 2:
            a = (short)a;
            b = (short)b;
            break;
        case 4:
            a = (int)a;
            b = (int)b;
            break;
        case 8:
            a = a;
            break;
        default:
            __assume(0);
        }
    } else {
        switch (size) {
        case 1:
            ua = (unsigned char)a;
            ub = (unsigned char)b;
            break;
        case 2:
            ua = (unsigned short)a;
            ub = (unsigned short)b;
            break;
        case 4:
            ua = (unsigned int)a;
            ub = (unsigned int)b;
            break;
        case 8:
            a = a;
            break;
        default:
            __assume(0);
        }
    }
    switch (condition) {
    case 1:
        return is_signed ? a == b : ua == ub;
    case 2:
        return is_signed ? a != b : ua != ub;
    case 4:
        return is_signed ? a > b : ua > ub;
    case 6:
        return is_signed ? a >= b : ua >= ub;
    case 3:
        return is_signed ? a < b : ua < ub;
    case 5:
        return is_signed ? a <= b : ua <= ub;
    default:
        __assume(0);
    }
}
