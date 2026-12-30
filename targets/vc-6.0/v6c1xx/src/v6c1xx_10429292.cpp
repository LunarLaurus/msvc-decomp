// 0x10429292 OPEN flags=/O2 size=15
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d2838;

int fn_10429292(int a)
{
    if (a) {
        goto L1049a5c1;
    }
L1042929e:
    return 0;
L1049a5c1:
    if (a != g_104d2838) {
        goto L1042929e;
    }
    return 1;
}
