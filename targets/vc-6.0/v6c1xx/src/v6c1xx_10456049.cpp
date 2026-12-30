// 0x10456049 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104e62c8;
int fn_1045607f(void);
int fn_104560a7(void);
int fn_10488c94(int);
int fn_104562da(void);
int fn_104565df(void);
int fn_1040d56f(int);

void fn_10456049(void)
{
    if (!fn_1045607f()) {
        goto L104baf13;
    }
    if (g_104e62c8 <= 0) {
        goto L1045606c;
    }
    if (!fn_104560a7()) {
        goto L104baf21;
    }
L1045606c:
    fn_104562da();
    fn_104565df();
    fn_1040d56f(0x16);
    return;
L104baf13:
    fn_10488c94(0x19e);
    return;
L104baf21:
    fn_10488c94(0x19f);
}
