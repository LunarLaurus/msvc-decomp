// 0x10731d76 OPEN flags=/O2 /Gr /Ow /Zp1 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_107ac024;
extern int g_107ac064;
extern int g_107ac348;
extern int g_107ac380;
extern int g_107adfd4;
int fn_10731db3(void);
int fn_10731dcb(void);
int fn_10731e7d(void);
int fn_1077f855(void);

void fn_10731d76(void)
{
    fn_10731db3();
    fn_10731dcb();
    fn_10731e7d();
    g_107ac348 = 1;
    g_107ac024 = 0;
    g_107ac380 = 0;
    if (g_107ac064) {
        fn_1077f855();
    }
    g_107adfd4 = 0;
}
