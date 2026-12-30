// 0x1043b48e MATCH flags=/O2 size=21
extern int g_104d214c;
extern int g_104d2c4c;
int fn_10428310(void);

void fn_1043b48e(void)
{
    if (!g_104d214c) {
        fn_10428310();
        g_104d2c4c--;
    }
}
