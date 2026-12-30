// 0x106269a1 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1066b8fc;
extern int g_1066b918;
int fn_1061cae0(int);
int fn_1061880c(int, int);
int fn_10617919(int);
int fn_106063bc(int, int, int, int);

void fn_106269a1(int a)
{
    int v86;

    v86 = fn_1061cae0(g_1066b918);
    if (v86) {
        fn_1061880c(g_1066b918, 0);
        return;
    }
    fn_106063bc(0x50, fn_1061880c(g_1066b918, 0), fn_10617919(g_1066b8fc), a);
}
