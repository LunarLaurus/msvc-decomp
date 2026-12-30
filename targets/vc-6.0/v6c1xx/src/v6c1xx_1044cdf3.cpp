// 0x1044cdf3 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1044ce2d(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cdf3(void)
{
    int v0;

    for (v0 = fn_1044ce2d(); !fn_1044d062(0x31); v0 = fn_1044d16e(0x31, fn_1044ce2d(), v0)) {
        return v0;
L10477106:
        ;
    }
    goto L10477106;
}
