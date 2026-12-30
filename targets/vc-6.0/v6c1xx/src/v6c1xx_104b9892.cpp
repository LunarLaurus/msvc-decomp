// 0x104b9892 OPEN flags=/O2 size=168
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d1450;
extern unsigned short g_104dd984;
extern int g_104e62c8;
extern int g_104e62dc;
int fn_1040d56f(int);
int fn_1040e7e1(int, int);
int fn_10488c94(int, int);

void fn_104b9892(short p1, int p2)
{
    switch (p1) {
    case 0x1c0:
        goto L104b98a1;
    default:
        g_104e62dc = 0;
        return;
    case 0x1bf:
        if (g_104e62dc) {
            fn_1040e7e1(3, 0x194);
        }
        if ((p2 <= 1) || ((p2 > 16) || ((p2 - 1) & p2))) {
            fn_10488c94(0x19d, g_104d1450);
            goto L104b98da;
        }
        g_104dd984 = p2;
        fn_1040d56f(0x18);
        g_104e62dc = 0;
        return;
    }
L104b98a1:
    if (g_104e62dc) {
        fn_1040e7e1(3, 0x194);
    }
    if (g_104e62c8) {
        fn_1040e7e1(1, 0x196);
    }
    g_104dd984 = 2;
L104b98da:
    fn_1040d56f(0x18);
    g_104e62dc = 0;
}
