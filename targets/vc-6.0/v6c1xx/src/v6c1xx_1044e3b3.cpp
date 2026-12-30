// 0x1044e3b3 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104ca1d4[];
extern int g_104ca1d8;
extern unsigned char g_104d1cfc;
extern unsigned char g_104d1d2a;
extern unsigned char g_104d1d64;

unsigned char fn_1044e3b3(int p1)
{
    short v2;

    if (((char)(v2 = *(short *)((int)&g_104ca1d8 + p1 * 3 * 4)) & -0x80) == -0x80) {
        return 1;
    }
    if (g_104d1d2a) {
        if (!g_104d1cfc) {
            goto L10474240;
        }
        do {
            if (g_104d1d64 != 0) {
                if (g_104ca1d4[p1 * 3 * 4] & 0x20) {
                    goto L1047424c;
                }
                return 1;
            }
            return 1;
L10474240:
            ;
        } while ((v2 & 0x40) != 0x40);
    }
L1047424c:
    return 0;
}
