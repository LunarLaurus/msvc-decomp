// 0x10441863 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_104418a5(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_10441863(void)
{
    int v0;

    v0 = fn_104418a5();
L10441869:
    if (fn_10441943(0x51)) {
        goto L1047717c;
    }
    if (fn_10441943(0x46)) {
        goto L10477166;
    }
    if (fn_10441943(0x51)) {
        goto L1047717c;
    }
    return v0;
L10477166:
    v0 = fn_10441ab0(0x46, v0, fn_104418a5());
    goto L10441869;
L1047717c:
    v0 = fn_10441ab0(0x51, v0, fn_104418a5());
    goto L10441869;
}
