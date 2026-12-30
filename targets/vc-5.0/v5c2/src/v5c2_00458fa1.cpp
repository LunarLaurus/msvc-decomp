// 0x00458fa1 OPEN flags=/O2 /Gr /Ow /Zp1 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_00490bd0;
extern int g_00499dcc;
int fn_00458fdc(void);
int fn_00457284(void);
int fn_00457046(int);
int fn_0044bb97(int, int, int, int, int, int);

int fn_00458fa1(void)
{
    int v0;
    int v1;

    fn_00458fdc();
    fn_00457284();
    v0 = g_00490bd0;
    if (v0) {
        fn_00457046(v0);
    }
    v1 = fn_0044bb97(6, 0x1c, 7, 1, 4, 0x80);
    g_00499dcc = v1;
    return v1;
}
