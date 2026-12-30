// 0x10448bce OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c0570;
extern unsigned int g_104c0840;
extern int g_104c0b40;
extern int g_104c30b0;
extern int g_104c30c4;
extern int g_104cc4c0;
extern int g_104ccf74;
extern int g_104cd88c;
int fn_104078e0(int, int, int);
int fn_1041c7ff(int, int, int);
int fn_104047e6(int, int);
int fn_104161e7(int);
int fn_10412ff1(int, int, int);
int fn_1048be55(int, int);
int fn_1048bdb4(void);

void fn_10448bce(int a)
{

    if (!(g_104ccf74 & 0x100000)) {
        fn_1041c7ff(a, fn_104078e0(g_104cc4c0, (int)&g_104c0570, g_104cd88c), (int)&g_104c0840);
        if (!a) {
            g_104c30b0 += g_104c0570;
            return;
        }
        return;
    }
    if (!(a)) {
        fn_1048bdb4();
    } else {
        if (g_104c0b40) {
            fn_1048be55(a, fn_10412ff1(0x4d, fn_104161e7(fn_104047e6(g_104c0b40, 0)), (fn_104078e0(g_104cc4c0, (int)&g_104c0570, g_104cd88c))));
            g_104c30c4 = 1;
            return;
        }
        fn_1048be55(a, fn_104078e0(g_104cc4c0, (int)&g_104c0570, g_104cd88c));
    }
}
