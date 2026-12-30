// 0x1048bd5f MATCH flags=/O2 size=85
extern int g_104c30b0;
extern int g_104c30d0;
int fn_1041c040(int);
int fn_104047e6(int, int);
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);

void fn_1048bd5f(int a)
{
    int v86;

    v86 = fn_1041c040(g_104c30d0);
    if (v86) {
        fn_104047e6(g_104c30d0, 0);
        return;
    }
    fn_104065c0(0x50, fn_104047e6(g_104c30d0, 0), fn_10403fc2(g_104c30b0), a);
}
