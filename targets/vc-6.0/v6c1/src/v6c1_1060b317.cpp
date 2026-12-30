// 0x1060b317 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060b365(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b317(void)
{
    int v0;

    v0 = fn_1060b365();
    return fn_1060b588(0x3b) != 0 ? fn_1060b81f(0x3b, fn_1060b365(), v0) : fn_1060b588(0x4c) != 0 ? fn_1060b81f(0x4c, fn_1060b365(), v0) : v0;
}
