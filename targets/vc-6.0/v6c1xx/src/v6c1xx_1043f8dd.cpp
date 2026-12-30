// 0x1043f8dd OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d14c8;
extern int g_104d1bc4;
extern int g_104d2478;
extern int g_104de380;
extern int g_104de390;
extern int g_104de788;
extern int g_104e0a48;
extern int g_104e0a50;
int fn_1040e455(int, int, int);
int fn_10414137(int, int, int);
int fn_10428d1d(int, int);
int fn_1042b469(int);
int fn_1044061a(int, int, int);
int fn_104752da(void);
int fn_10475389(int, int, int);

void fn_1043f8dd(int p1)
{
    if (!(g_104d1bc4 & 0x100000)) {
        fn_1044061a(p1, fn_1040e455(g_104d14c8, (int)&g_104de380, g_104d2478), (int)&g_104de788);
        if (p1 == 0) {
            g_104e0a50 += g_104de380;
        }
        return;
    }
    if (p1 == 0) {
        fn_104752da();
        return;
    }
    if (g_104de390) {
        fn_10475389(p1, fn_10414137(0x4d, fn_1042b469(fn_10428d1d(g_104de390, 0)), fn_1040e455(g_104d14c8, (int)&g_104de380, g_104d2478)), 0);
        g_104e0a48 = 1;
        return;
    }
    fn_10475389(p1, fn_1040e455(g_104d14c8, (int)&g_104de380, g_104d2478), 0);
}
