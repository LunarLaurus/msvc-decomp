// 0x104086f1 MATCH flags=/O2 size=36
extern char g_104dce80[];
extern int g_104dcfb0;
extern int g_104dd820;
int fn_10419d7f(int);

int fn_104086f1(void)
{
    return g_104dce80[g_104dd820] & 1 ? g_104dd820 * 9 * 4 + (int)&g_104dcfb0 : fn_10419d7f(0);
}
