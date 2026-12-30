// 0x10428310 OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; };
extern S1 *g_104d2c3c;
extern S1 *g_104d2c40;
extern S1 *g_104d2c44;
extern int g_104d2c50;

void fn_10428310(void)
{
    S1 *v61;

    v61 = g_104d2c40->fc;
    g_104d2c40->fc = g_104d2c44;
    g_104d2c40->f8 = 0;
    if ((g_104d2c44)) {
        g_104d2c44->f8 = g_104d2c40;
        goto L10428337;
L104282e9:
        g_104d2c40 = 0;
        g_104d2c3c = 0;
        g_104d2c50--;
        return;
    }
L10428337:
    g_104d2c44 = g_104d2c40;
    if (!v61) {
        goto L104282e9;
    }
    g_104d2c40 = v61;
    v61->f8 = 0;
    g_104d2c50--;
}
