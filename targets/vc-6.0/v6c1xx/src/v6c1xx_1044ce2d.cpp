// 0x1044ce2d OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1044ce6c(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044ce2d(void)
{
    int v0;

    v0 = fn_1044ce6c();
    return fn_1044d062(0x3b) == 0 ? fn_1044d062(0x4c) != 0 ? fn_1044d16e(0x4c, fn_1044ce6c(), v0) : v0 : fn_1044d16e(0x3b, fn_1044ce6c(), v0);
}
