// 0x104363e4 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ccf74;
extern int g_104ccf78;
extern char g_104ccf7c;
extern int g_104cd88c;
extern int g_104cd890;

void fn_104363e4(void)
{
    int v1;

    if (!((g_104ccf78 & 0x32000000))) {
        v1 = g_104ccf74;
        if ((0x40000000 & g_104ccf78)) {
            goto L10436434;
        }
L10436407:
        if ((g_104ccf7c & 0x10)) {
            g_104cd890 = 0;
            g_104cd88c = 0;
                return;
            return;
        }
        if (!((g_104ccf78 & 0x4000000))) {
L1043641b:
            g_104cd890 = 5;
            g_104cd88c = 5;
            if ((g_104ccf7c & 1)) {
                g_104cd890 = 4;
                g_104cd88c = 4;
                return;
            }
            return;
L10436434:
            if ((g_104ccf7c & 8)) {
                goto L10436407;
            }
            if (!((g_104ccf74 & 0x200))) {
                goto L10470cd7;
            }
            goto L10436407;
        }
        if ((0x8000 & v1)) {
            goto L1043641b;
        }
    }
L10470cd7:
    g_104cd890 = 0;
    g_104cd88c = 0;
        return;
}
