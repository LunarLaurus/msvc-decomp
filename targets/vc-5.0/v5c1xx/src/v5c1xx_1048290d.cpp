// 0x1048290d MATCH flags=/O2 size=73
struct S1;
struct S1 { int fn_104a0b0d(void); };
extern int g_104be860;
extern int g_104be864;
extern int g_104cb030;
extern int g_104cd0d0;
extern int g_104cd16c;
int fn_10485448(int);
int fn_104233d7(int);

void fn_1048290d(void)
{
    if (g_104cd0d0) {
        fn_10485448(7);
    }
    if (g_104cd16c) {
        ((S1 *)&g_104cb030)->fn_104a0b0d();
    }
    fn_104233d7(g_104be864);
    g_104be860 = 0;
    g_104be864 = 0;
}
