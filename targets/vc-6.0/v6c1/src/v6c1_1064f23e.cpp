// 0x1064f23e OPEN flags=/O2 size=168
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065d418;
extern unsigned short g_106688c0;
extern int g_1066eacc;
extern int g_1066eae0;
int fn_10604632(int);
int fn_10604d5b(int, int);
unsigned char fn_1064244b(int, int);

void fn_1064f23e(short p1, int p2)
{
    switch (p1) {
    case 0x1c0:
        goto L1064f24d;
    default:
        g_1066eae0 = 0;
        return;
    case 0x1bf:
        if (g_1066eae0) {
            fn_10604d5b(3, 0x194);
        }
        if ((p2 <= 1) || ((p2 > 16) || (p2 & (p2 - 1)))) {
            fn_1064244b(0x19d, g_1065d418);
        } else {
            g_106688c0 = p2;
        }
        fn_10604632(0x18);
        g_1066eae0 = 0;
        return;
    }
L1064f24d:
    if (g_1066eae0) {
        fn_10604d5b(3, 0x194);
    }
    if (g_1066eacc) {
        fn_10604d5b(1, 0x196);
    }
    g_106688c0 = 2;
    fn_10604632(0x18);
    g_1066eae0 = 0;
}
