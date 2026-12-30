// 0x00428600 OPEN flags=/O2 /Gr /Ow /Zp1 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0048fb3c;
extern int g_0048fb48;
extern int g_00490b78;
extern char g_00490be4;
extern int g_00491064;
int fn_00428642(void);
int fn_0042865a(void);
int fn_0042870d(void);
int fn_00484eea(void);

void fn_00428600(void)
{
    fn_00428642();
    fn_0042865a();
    fn_0042870d();
    g_00491064 = 1;
    g_00490be4 = 0;
    g_0048fb48 = 0;
    if (g_00490b78) {
        fn_00484eea();
    }
    g_0048fb3c = 0;
}
