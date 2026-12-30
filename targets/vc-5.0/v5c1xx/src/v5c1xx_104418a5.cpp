// 0x104418a5 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_104418e7(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_104418a5(void)
{
    int v0;

    v0 = fn_104418e7();
L104418ab:
    if (fn_10441943(0x4a)) {
        goto L10477192;
    }
    if (fn_10441943(0x39)) {
        goto L104771a8;
    }
    if (fn_10441943(0x48)) {
        goto L104771be;
    }
    return v0;
L10477192:
    v0 = fn_10441ab0(0x4a, v0, fn_104418e7());
    goto L104418ab;
L104771a8:
    v0 = fn_10441ab0(0x39, v0, fn_104418e7());
    goto L104418ab;
L104771be:
    v0 = fn_10441ab0(0x48, v0, fn_104418e7());
    goto L104418ab;
}
