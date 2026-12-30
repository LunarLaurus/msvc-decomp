// 0x1064ea79 OPEN flags=/O2 size=168
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned short g_10654b34;
extern int g_1065a060;
extern int g_1065a064;
extern int g_1065e420;
unsigned char fn_10603fc2(int);
int fn_1060865b(int, int);
short fn_106460be(int, int);

void fn_1064ea79(short p1, int p2)
{
    switch (p1) {
    case 0x18b:
        goto L1064ea88;
    default:
        g_1065a060 = 0;
        return;
    case 0x18a:
        if (g_1065a060) {
            fn_1060865b(3, 0x194);
        }
        if ((p2 <= 1) || (p2 > 16) || ((p2 - 1) & p2)) {
            fn_106460be(0x19d, g_1065e420);
        } else {
            g_10654b34 = p2;
        }
        fn_10603fc2(0x18);
        g_1065a060 = 0;
        return;
    }
L1064ea88:
    if (g_1065a060) {
        fn_1060865b(3, 0x194);
    }
    if (g_1065a064) {
        fn_1060865b(1, 0x196);
    }
    g_10654b34 = 2;
    fn_10603fc2(0x18);
    g_1065a060 = 0;
}
