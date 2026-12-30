// 0x10615848 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_1065567c[];
extern int g_10655680;
extern char g_1065db4c;
extern char g_1065db7a;
extern unsigned char g_1065dbb0;

char fn_10615848(int p1)
{
    short v2;

    v2 = *(short *)((int)&g_10655680 + p1 * 3 * 4);
    if (((char)v2 & -0x80) == -0x80) {
        return 1;
    }
    if (g_1065db7a) {
        if (!g_1065db4c) {
            goto L1063546a;
        }
        do {
            if (g_1065dbb0 != 0) {
                if (g_1065567c[p1 * 3 * 4] & 0x20) {
                    return 0;
                }
                goto L1061588d;
            }
L1061588d:
            return 1;
L1063546a:
            ;
        } while ((v2 & 0x40) != 0x40);
    }
    return 0;
}
