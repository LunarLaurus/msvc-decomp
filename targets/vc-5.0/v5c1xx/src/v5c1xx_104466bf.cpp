// 0x104466bf OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104cd094;
extern int g_104cd0f0;
extern int g_104cd164;
extern unsigned char g_104d7045[];
extern int g_104d7048;

int fn_104466bf(int p1)
{
    short v2;

    if (((char)(v2 = *(short *)((int)&g_104d7048 + p1 * 3 * 4)) & -0x80) == -0x80) {
        return 1;
    }
    if (g_104cd0f0) {
        if (!g_104cd094) {
            if ((v2 & 0x40) != 0x40) {
                goto L104466f6;
            }
            return 0;
        }
L104466f6:
        if (g_104cd164 != 0) {
            goto L10479d87;
        }
        do {
            return 1;
L10479d87:
            ;
        } while (!(g_104d7045[p1 * 3 * 4] & 1));
    }
    return 0;
}
