// 0x1060b434 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060b473(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b434(void)
{
    int v0;

    v0 = fn_1060b473();
L1060b43a:
    if (fn_1060b588(0x51)) {
        goto L1060b460;
    }
    if (fn_1060b588(0x46)) {
        goto L10626d89;
    }
    return v0;
L1060b460:
    v0 = fn_1060b81f(0x51, v0, fn_1060b473());
    goto L1060b43a;
L10626d89:
    v0 = fn_1060b81f(0x46, v0, fn_1060b473());
    goto L1060b43a;
}
