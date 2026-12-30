// 0x10441746 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10441764(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_10441746(void)
{
    int v0;

    for (v0 = fn_10441764(); !fn_10441943(0x31); v0 = fn_10441ab0(0x31, fn_10441764(), v0)) {
        return v0;
L10477106:
        ;
    }
    goto L10477106;
}
