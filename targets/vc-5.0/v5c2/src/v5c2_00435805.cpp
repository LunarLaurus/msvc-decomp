// 0x00435805 OPEN flags=/O2 /Gr /Ow /Zp1 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_00490b7c;
int fn_00486b55(void);
int fn_00435862(void);
int fn_004358c8(void);
int fn_00435601(void);
int fn_004024a9(int);
int fn_00435628(void);

int fn_00435805(void)
{
    if (g_00490b7c) {
        fn_00486b55();
    }
    fn_00435862();
    fn_004358c8();
    fn_00435601();
    fn_004024a9(5);
    fn_004024a9(0xc);
    fn_004024a9(8);
    fn_004024a9(1);
    fn_004024a9(6);
    fn_004024a9(4);
    return fn_00435628();
}
