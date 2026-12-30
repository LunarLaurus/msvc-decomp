// 0x1041ceb4 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d1bc4;
extern int g_104d1bc8;
extern unsigned char g_104d1bcc;
extern int g_104d2478;
extern int g_104d247c;

int fn_1041ceb4(void)
{
    int v1;

    if (g_104d1bc8 & 0x32000000) {
        g_104d247c = 0;
        g_104d2478 = 0;
        return 0;
    }
    if (g_104d1bc8 & 0x40000000) {
        v1 = g_104d1bc4 & 0x200;
        if ((g_104d1bcc & 8) || v1) {
            goto L1041ced7;
        }
        g_104d247c = 0;
        g_104d2478 = 0;
        return 0;
    }
L1041ced7:
    if (g_104d1bcc & 0x10) {
        g_104d247c = 0;
        g_104d2478 = 0;
        return 0;
    }
    if (!(g_104d1bc8 & 0x4000000)) {
        do {
            g_104d247c = 5;
            g_104d2478 = 5;
            if (1 & g_104d1bcc) {
                g_104d247c = 4;
                g_104d2478 = 4;
                return 4;
            }
            return 5;
L1046896a:
            ;
        } while (g_104d1bc4 & 0x8000);
        g_104d247c = 0;
        g_104d2478 = 0;
        return 0;
    }
    goto L1046896a;
}
