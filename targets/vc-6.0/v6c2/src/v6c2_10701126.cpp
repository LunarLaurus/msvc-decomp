// 0x10701126 OPEN flags=/O2 /Gr /Ow size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a9110;
int fn_1076a8ea(int, int);

int fn_10701126(int p1)
{
    switch (p1) {
    case 1:
    case 0xb:
        return 0x40;
    case 2:
    case 5:
    case 7:
    case 8:
        return 0x46;
    case 3:
        return 0x43;
    case 4:
        return 0x4f;
    default:
        return fn_1076a8ea((int)&g_107a9110, 0x693);
    case 9:
        return 0x56;
    case 0xe:
        return 0x7b;
    case 0x10:
        return 0x53;
    }
    return 0x40;
}
