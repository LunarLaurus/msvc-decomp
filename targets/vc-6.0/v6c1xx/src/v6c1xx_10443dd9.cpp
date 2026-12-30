// 0x10443dd9 MATCH flags=/O2 size=73
struct S1;
struct S1 { int fn_10443e22(void); };
extern char g_104d1d19;
extern char g_104d1d66;
extern int g_104dc518;
extern int g_104dc51c;
extern int g_104e62f0;
int fn_1043f550(int);
int fn_1040110a(int);

void fn_10443dd9(void)
{
    if (g_104d1d19) {
        fn_1043f550(7);
    }
    if (g_104d1d66) {
        ((S1 *)&g_104e62f0)->fn_10443e22();
    }
    fn_1040110a(g_104dc51c);
    g_104dc518 = 0;
    g_104dc51c = 0;
}
