// 0x1044e9d7 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_104dce80[];
extern int g_104dd94c;

char fn_1044e9d7(int p1)
{
    if (p1 < g_104dd94c) {
        return 1;
    }
    while (1) {
        if (!(g_104dce80[p1] & 1)) {
            if (--p1 < g_104dd94c) {
                return 1;
            }
        } else {
            return 0;
        }
    }
}
