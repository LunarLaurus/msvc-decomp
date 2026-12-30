// 0x10625eef OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065f8a0;
int fn_10625f3d(void);
int fn_10625f17(int);

int fn_10625eef(int a)
{
    if (!g_1065f8a0) {
        fn_10625f3d();
        g_1065f8a0 = 1;
    }
    return fn_10625f17(a);
}
