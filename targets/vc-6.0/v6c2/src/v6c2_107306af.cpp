// 0x107306af OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a9000;
extern unsigned short g_107ac3f8;
int fn_1076a8ea(int, int);

short fn_107306af(int p1, int p2)
{
    switch (p1 & 0xffff) {
    case 0:
        return 0;
    case 1:
        goto L107306de;
    case 2:
        return p2 | 0x2000;
    case 3:
    case 4:
    case 0xb:
        return g_107ac3f8;
    case 5:
    case 0xa:
        if (p2 == 0xa) {
            return 0x400a;
        }
        return p2 | 0x4000;
    case 6:
        return (((p2 >= 0x1000) - 1) & p2) | 0x5000;
    case 7:
        p2 = 4;
L107306de:
        return p2 | 0x1000;
    default:
        return fn_1076a8ea((int)&g_107a9000, 0x26b);
    }
    return 0;
}
