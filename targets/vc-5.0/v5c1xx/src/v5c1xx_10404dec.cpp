// 0x10404dec OPEN flags=/O2 size=15
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cdc68;

int fn_10404dec(int a)
{
    if (a) {
        goto L10452a34;
    }
L10404df8:
    return 0;
L10452a34:
    if (a != g_104cdc68) {
        goto L10404df8;
    }
    return 1;
}
