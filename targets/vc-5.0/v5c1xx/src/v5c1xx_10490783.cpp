// 0x10490783 MATCH flags=/O2 size=79
struct S1;
struct S1 { int fn_10424015(void); };
extern int g_104ba8f0;
extern int g_104ba8f4;
extern int g_104c0980;
extern int g_104c13cc;
extern int g_104cd854;
int fn_1044b019(int);
int fn_10423a95(int, int, int, int, int);

void fn_10490783(void)
{
    int v0;

    v0 = g_104ba8f4;
    fn_1044b019(g_104cd854);
    g_104c13cc = g_104cd854;
    fn_10423a95(((S1 *)&g_104ba8f0)->fn_10424015(), 0, 2, 0, 0);
    g_104ba8f4 = v0;
    g_104c0980 += 1;
}
