// 0x10614f18 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065eefc;
extern int g_1065ef58;
extern int g_1065efbc;
extern unsigned char g_10663325[];
extern int g_10663328;

int fn_10614f18(int p1)
{
    short v2;

    if (((char)(v2 = *(short *)((int)&g_10663328 + p1 * 3 * 4)) & -0x80) == -0x80) {
        return 1;
    }
    if (g_1065ef58) {
        if (!g_1065eefc) {
            if ((v2 & 0x40) != 0x40) {
                goto L10614f4f;
            }
            return 0;
        }
L10614f4f:
        if ((g_1065efbc == 0) || !(g_10663325[p1 * 3 * 4] & 1)) {
            return 1;
        }
    }
    return 0;
}
