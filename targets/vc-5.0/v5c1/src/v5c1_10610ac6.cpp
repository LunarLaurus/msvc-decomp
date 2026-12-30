// 0x10610ac6 OPEN flags=/O2 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065f984;

int fn_10610ac6(int a)
{
    if (a) {
        goto L10610ad1;
    }
L10610ace:
    return 0;
L10610ad1:
    if (a == g_1065f984) {
        goto L1062f813;
    }
    goto L10610ace;
L1062f813:
    return 1;
}
