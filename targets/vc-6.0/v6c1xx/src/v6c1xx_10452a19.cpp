// 0x10452a19 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104bc264;
extern int g_104c020c;
extern int g_104c024c;
extern int g_104c0258;
extern int g_104c0260;
extern int g_104c0268;
extern int g_104c0270;
extern int g_104c0488;
extern int g_104c04d8;
extern int g_104c04ec;
extern int g_104c0504;
extern int g_104c0524;
extern int g_104c0540;
extern int g_104c0548;
extern int g_104c0558;
extern int g_104c0568;
extern int g_104c0578;
extern int g_104c05a0;
extern int g_104c05c0;
extern int g_104c5e94;
extern int g_104cab34;
extern unsigned char g_104d2398;

int fn_10452a19(int p1)
{
    if (p1 & 0x10) {
        switch (p1 & 0x1f) {
        case 0x10:
            return (int)&g_104c020c;
        case 0x11:
            return (int)&g_104c05a0;
        case 0x12:
            return (int)&g_104c0524;
        case 0x13:
            return (int)&g_104c0548;
        case 0x14:
            return (int)&g_104c0540;
        default:
            switch (p1 & 0x1f) {
            case 0x19:
                return (int)&g_104c0270;
            case 0x1a:
                return (int)&g_104c0268;
            case 0x1d:
                return (int)&g_104c024c;
            case 0x1b:
                return (int)&g_104c0260;
            case 0x1c:
                return (int)&g_104c0258;
            default:
                return (int)&g_104bc264;
            }
            return (int)&g_104c0270;
        }
        return (int)&g_104c05a0;
    }
    if (p1 & 0x20) {
        switch (p1 & 0xffff) {
        case 0x28:
            return (int)&g_104cab34;
        case 0x27:
            return (int)&g_104c0578;
        case 0x26:
            return (int)&g_104c0558;
        default:
            return (int)&g_104bc264;
        }
        return (int)&g_104cab34;
    }
    if (p1 & 0x200) {
        if (g_104d2398 & 1) {
            return (int)&g_104bc264;
        }
        switch (p1 & 0xffff) {
        case 0x203:
            return (int)&g_104c04ec;
        case 0x202:
            return (int)&g_104c0504;
        case 0x201:
            return (int)&g_104c0488;
        default:
            return (int)&g_104bc264;
        }
        return (int)&g_104c04ec;
    }
    return p1 & 0x100 ? (int)&g_104c0568 : p1 & 0x40 ? (int)&g_104c04d8 : p1 & 0x400 ? (int)&g_104c5e94 : (short)p1 == 0x80d ? (int)&g_104c05c0 : (int)&g_104bc264;
}
