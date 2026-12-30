// 0x1060b473 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060b4c4(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b473(void)
{
    int v0;

    v0 = fn_1060b4c4();
L1060b479:
    if (fn_1060b588(0x4a)) {
        goto L1060b4b1;
    }
    if (fn_1060b588(0x39)) {
        goto L10626d9f;
    }
    if (fn_1060b588(0x48)) {
        goto L10626db5;
    }
    return v0;
L1060b4b1:
    v0 = fn_1060b81f(0x4a, v0, fn_1060b4c4());
    goto L1060b479;
L10626d9f:
    v0 = fn_1060b81f(0x39, v0, fn_1060b4c4());
    goto L1060b479;
L10626db5:
    v0 = fn_1060b81f(0x48, v0, fn_1060b4c4());
    goto L1060b479;
}
