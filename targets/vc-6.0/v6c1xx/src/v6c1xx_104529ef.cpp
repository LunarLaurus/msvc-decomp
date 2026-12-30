// 0x104529ef OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104caba4;
extern int g_104cabb0;
extern int g_104cabbc;
int fn_10452c0f(int, int);

unsigned int fn_104529ef(int p1, int p2)
{
    if (p2 & 0x20) {
        goto L1048461b;
    }
    for (;;) {
        if (p2 & 0x40) {
            fn_10452c0f(p1, (int)&g_104cabb0);
            goto L10452a0b;
        }
L10452a0b:
        if (p2 & 0x100) {
            fn_10452c0f(p1, (int)&g_104caba4);
            return p1;
        }
        return p1;
L1048461b:
        fn_10452c0f(p1, (int)&g_104cabbc);
    }
    return p1;
}
