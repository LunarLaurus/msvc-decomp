// 0x1073ec0a OPEN flags=/O2 /Gr /Ow /Zp1 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_107ac1a0;
extern int g_107ac6d4;
int fn_10783f9f(void);
int fn_1073ec6d(void);
int fn_1073ece7(void);
int fn_1073ed23(void);
int fn_107011f5(int);

void fn_1073ec0a(void)
{
    if (g_107ac6d4) {
        fn_10783f9f();
    }
    fn_1073ec6d();
    fn_1073ece7();
    fn_1073ed23();
    fn_107011f5(5);
    fn_107011f5(0xc);
    fn_107011f5(8);
    fn_107011f5(1);
    fn_107011f5(6);
    fn_107011f5(4);
    g_107ac1a0 = 0;
}
