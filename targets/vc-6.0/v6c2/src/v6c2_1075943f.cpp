// 0x1075943f OPEN flags=/O2 /Gr /Ow size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_10759740[];
extern int g_107a908c;
int fn_1076a8ea(int, int);

int fn_1075943f(int p1)
{
    switch (p1) {
    case 1:
        return 0x100000;
    case 2:
        return 0x200000;
    case 4:
        return 0x300000;
    case 8:
        return 0x400000;
    case 0x10:
        return 0x500000;
    case 0x20:
        return 0x600000;
    case 0x40:
        return 0x700000;
    default:
        return fn_1076a8ea((int)&g_107a908c, 0x8c7);
    }
    return 0x100000;
}
