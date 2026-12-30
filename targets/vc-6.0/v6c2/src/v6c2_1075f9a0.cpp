// 0x1075f9a0 OPEN flags=/O2 /Gr /Ow /Zp1 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079bc90;
extern int g_1079bc94;
extern int g_1079bc98;
extern int g_1079bc9c;
extern int g_107ac310;
int fn_1075f9f8(void);
int fn_10795617(int);
int fn_1075fa03(int);
int fn_1075fbe2(int);
int fn_1075ff91(int);

void fn_1075f9a0(int a)
{
    g_1079bc98 = 0;
    g_1079bc9c = 0;
    g_1079bc90 = 0;
    g_1079bc94 = 0;
    fn_1075f9f8();
    if (g_107ac310) {
        fn_10795617(a);
    }
    fn_1075fa03(a);
    fn_1075f9f8();
    if (!g_107ac310) {
        fn_1075fbe2(a);
        fn_1075ff91(a);
    } else {
        if (g_1079bc90) {
            fn_1075fbe2(a);
            fn_1075ff91(a);
        }
    }
}
