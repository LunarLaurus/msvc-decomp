// 0x1044cd9b OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1044cdd5(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cd9b(void)
{
    int v0;

    for (v0 = fn_1044cdd5(); !fn_1044d062(0x4d); v0 = fn_1044d16e(0x4d, fn_1044cdd5(), v0)) {
        return v0;
L104770b8:
        ;
    }
    goto L104770b8;
}
