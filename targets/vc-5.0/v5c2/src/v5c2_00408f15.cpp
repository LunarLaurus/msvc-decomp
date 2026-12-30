// 0x00408f15 OPEN flags=/O2 /Gr /Ow /Zp1 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_0040787e(int, int);
int fn_004515cb(int);

int fn_00408f15(int a, int b)
{
    if (!fn_0040787e(a, b)) {
        goto L408f25;
    }
L408f21:
    return 0;
L408f25:
    if (fn_004515cb(a)) {
        goto L408f21;
    }
    return 1;
}
