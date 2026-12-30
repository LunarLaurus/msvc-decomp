// 0x1070aae8 OPEN flags=/O2 /Gr /Ow /Zp1 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1070a27a(int, int);
int fn_10749733(int);

int fn_1070aae8(int a, int b)
{
    if (!fn_1070a27a(a, b)) {
        goto L1070aaf8;
    }
L1070aaf4:
    return 0;
L1070aaf8:
    if (fn_10749733(a)) {
        goto L1070aaf4;
    }
    return 1;
}
