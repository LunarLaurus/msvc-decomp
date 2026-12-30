// 0x1044cdd5 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1044cdf3(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cdd5(void)
{
    int v0;

    for (v0 = fn_1044cdf3(); !fn_1044d062(0x5b); v0 = fn_1044d16e(0x5b, fn_1044cdf3(), v0)) {
        return v0;
L104770df:
        ;
    }
    goto L104770df;
}
