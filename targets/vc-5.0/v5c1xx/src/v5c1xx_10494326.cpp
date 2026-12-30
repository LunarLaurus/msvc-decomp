// 0x10494326 MATCH flags=/O2 size=98
struct S1;
struct S1 { int fn_10493cbe(int, int); };
extern int g_104bf358;
extern int g_104bf5c0;
extern int g_104c0840;
extern int g_104c0af4;
extern int g_104cd4dc;
extern int g_104cd814;
extern int g_104cd81c;
extern int g_104cd820;
extern int g_104cdc08;
int fn_10494091(void);

void fn_10494326(int a)
{
    if (!g_104cd4dc) {
        fn_10494091();
    }
    ((S1 *)&g_104bf358)->fn_10493cbe(g_104c0af4, g_104cd814);
    ((S1 *)&g_104c0840)->fn_10493cbe(g_104c0af4, g_104cd81c);
    g_104cdc08 = a;
    if (a) {
        ((S1 *)&g_104bf5c0)->fn_10493cbe(g_104c0af4, g_104cd820);
    }
}
