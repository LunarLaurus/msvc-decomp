// 0x1070a7d4 OPEN flags=/O2 /Gr /Ow size=157
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070a89a differs
// DISTANCE order=64 size=131 slots=0 regs_local=0 regs_eval=0 bytes=89
// OptIdentityCst in the debug symbols of a later release of this program.
struct TUPLE;
struct FLOAT { int f0[3]; };
extern FLOAT g_10799440;
extern FLOAT g_10799450;
FLOAT *fn_10701011(int, int);
TUPLE *fn_10701bcd(unsigned short, __int64);
__int64 fn_10701c03(__int64, unsigned short);
TUPLE *fn_1070a89a(unsigned short, FLOAT *);

TUPLE *fn_1070a7d4(int op, unsigned short type)
{
    FLOAT *value;
    FLOAT *copy;

    if (1 << (type >> 12) & 14) {
        switch (op) {
        case 0x16d:
        case 0x16e:
        case 0x171:
        case 0x173:
        case 0x174:
        case 0x177:
            return fn_10701bcd(type, 0);
        case 0x16f:
        case 0x175:
            return fn_10701bcd(type, 1);
        case 0x176:
            if ((type & 0xf000) == 0x1000)
                return 0;
        case 0x172:
            return fn_10701bcd(type, fn_10701c03(-1, type));
        }
        return 0;
    }
    if ((type & 0xf000) == 0x4000) {
        switch (op) {
        case 0x16d:
        case 0x16e:
            value = &g_10799440;
            break;
        case 0x16f:
        case 0x175:
            value = &g_10799450;
            break;
        default:
            return 0;
        }
        copy = fn_10701011(0, sizeof(FLOAT));
        *copy = *value;
        return fn_1070a89a(type, copy);
    }
    return 0;
}
