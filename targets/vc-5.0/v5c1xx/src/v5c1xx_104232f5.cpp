// 0x104232f5 MATCH flags=/O2 size=62
extern int g_104c6cf0;
extern int g_104c6cf4;
extern int g_104c6cf8;
int fn_10422e3b(int, int, int, int);
int fn_10417643(int);

void fn_104232f5(void)
{
    int v0;

    v0 = g_104c6cf0;
    if (v0 > 0) {
        fn_10417643(fn_10422e3b(0xc9, v0, g_104c6cf4, 0x20));
        g_104c6cf0 = 0;
    }
    g_104c6cf8 = 0;
}
