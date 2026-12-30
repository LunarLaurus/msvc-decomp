// 0x10441728 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10441746(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_10441728(void)
{
    int v0;

    for (v0 = fn_10441746(); !fn_10441943(0x5b); v0 = fn_10441ab0(0x5b, fn_10441746(), v0)) {
        return v0;
L104770df:
        ;
    }
    goto L104770df;
}
