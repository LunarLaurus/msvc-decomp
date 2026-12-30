// 0x104a322a OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104a3290[];

char fn_104a322a(int p1)
{
    switch (p1 & 0xff) {
    case 0x31:
        return 0x31;
    case 0x38:
        return 0x54;
    case 0x3c:
        return 0x3c;
    case 0x40:
        return 0x55;
    case 0x46:
        return 0x5a;
    case 0x4a:
        return 0x3d;
    case 0x51:
        return -0x7a;
    case 0x59:
        return 0x59;
    default:
        return 1;
    }
    return 0x3d;
}
