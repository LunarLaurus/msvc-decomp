// 0x1060a882 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060a8d3(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a882(void)
{
    int v0;

    v0 = fn_1060a8d3();
L1060a888:
    if (fn_1060a92f(0x4a)) {
        goto L1060a8c0;
    }
    if (fn_1060a92f(0x39)) {
        goto L1062c352;
    }
    if (fn_1060a92f(0x48)) {
        goto L1062c368;
    }
    return v0;
L1060a8c0:
    v0 = fn_1060c340(0x4a, v0, fn_1060a8d3());
    goto L1060a888;
L1062c352:
    v0 = fn_1060c340(0x39, v0, fn_1060a8d3());
    goto L1060a888;
L1062c368:
    v0 = fn_1060c340(0x48, v0, fn_1060a8d3());
    goto L1060a888;
}
