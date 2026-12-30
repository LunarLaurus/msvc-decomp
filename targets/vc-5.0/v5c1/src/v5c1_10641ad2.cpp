// 0x10641ad2 MATCH flags=/O2 size=85
extern int g_10657558;
extern int g_10657574;
int fn_1061e086(int);
int fn_10610519(int, int);
int fn_10609993(int);
int fn_1060da20(int, int, int, int);

void fn_10641ad2(int a)
{
    int v86;

    v86 = fn_1061e086(g_10657574);
    if (v86) {
        fn_10610519(g_10657574, 0);
        return;
    }
    fn_1060da20(0x50, fn_10610519(g_10657574, 0), fn_10609993(g_10657558), a);
}
