// 0x10475285 MATCH flags=/O2 size=85
extern int g_104e0a50;
extern int g_104e0a6c;
int fn_10425e62(int);
int fn_10428d1d(int, int);
int fn_1042780e(int);
int fn_1040e72a(int, int, int, int);

void fn_10475285(int a)
{

    if (fn_10425e62(g_104e0a6c)) {
        fn_10428d1d(g_104e0a6c, 0);
        return;
    }
    fn_1040e72a(0x50, fn_10428d1d(g_104e0a6c, 0), fn_1042780e(g_104e0a50), a);
}
