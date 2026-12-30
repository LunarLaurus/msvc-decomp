// 0x104b67f9 OPEN flags=/O2 size=168
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern short g_104c0580;
extern int g_104c8690;
extern int g_104c8694;
extern int g_104cc450;
int fn_10406a19(int);
int fn_1042088a(int, int);
int fn_104918e0(int, int);

void fn_104b67f9(short p1, int p2)
{
    switch (p1) {
    case 0x18b:
        goto L104b6808;
    default:
        g_104c8690 = 0;
        return;
    case 0x18a:
        if (g_104c8690) {
            fn_1042088a(3, 0x194);
        }
        if ((p2 <= 1) || ((p2 > 16) || ((p2 - 1) & p2))) {
            fn_104918e0(0x19d, g_104cc450);
        } else {
            g_104c0580 = p2;
        }
        fn_10406a19(0x18);
        g_104c8690 = 0;
        return;
    }
L104b6808:
    if (g_104c8690) {
        fn_1042088a(3, 0x194);
    }
    if (g_104c8694) {
        fn_1042088a(1, 0x196);
    }
    g_104c0580 = 2;
    fn_10406a19(0x18);
    g_104c8690 = 0;
}
