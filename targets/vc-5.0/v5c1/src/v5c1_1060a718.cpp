// 0x1060a718 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060a766(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a718(void)
{
    int v0;

    v0 = fn_1060a766();
    return fn_1060a92f(0x3b) == 0 ? fn_1060a92f(0x4c) != 0 ? fn_1060c340(0x4c, fn_1060a766(), v0) : v0 : fn_1060c340(0x3b, fn_1060a766(), v0);
}
