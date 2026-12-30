// 0x1044170a OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10441728(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_1044170a(void)
{
    int v0;

    for (v0 = fn_10441728(); !fn_10441943(0x4d); v0 = fn_10441ab0(0x4d, fn_10441728(), v0)) {
        return v0;
L104770b8:
        ;
    }
    goto L104770b8;
}
