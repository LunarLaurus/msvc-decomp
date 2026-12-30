// 0x10441764 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_104417a3(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_10441764(void)
{
    int v0;

    v0 = fn_104417a3();
    return fn_10441943(0x3b) == 0 ? fn_10441943(0x4c) != 0 ? fn_10441ab0(0x4c, fn_104417a3(), v0) : v0 : fn_10441ab0(0x3b, fn_104417a3(), v0);
}
