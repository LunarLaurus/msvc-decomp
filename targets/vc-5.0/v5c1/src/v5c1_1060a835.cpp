// 0x1060a835 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060a882(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a835(void)
{
    int v0;

    v0 = fn_1060a882();
L1060a83b:
    if (fn_1060a92f(0x51)) {
        goto L1060a86f;
    }
    if (fn_1060a92f(0x46)) {
        goto L1062c33c;
    }
    if (fn_1060a92f(0x51)) {
        goto L1060a86f;
    }
    return v0;
L1060a86f:
    v0 = fn_1060c340(0x51, v0, fn_1060a882());
    goto L1060a83b;
L1062c33c:
    v0 = fn_1060c340(0x46, v0, fn_1060a882());
    goto L1060a83b;
}
