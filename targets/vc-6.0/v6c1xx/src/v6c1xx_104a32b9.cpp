// 0x104a32b9 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104a32f0[];

char fn_104a32b9(int p1)
{
    switch (p1 & 0xff) {
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x51:
    case 0x52:
    case 0x57:
    case 0x58:
    case 0x5b:
    case 0x5c:
    case 0x92:
    case 0x93:
        return p1;
    default:
        return 1;
    }
    return p1;
}
