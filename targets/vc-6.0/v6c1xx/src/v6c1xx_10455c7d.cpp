// 0x10455c7d MATCH flags=/O2 size=48
extern int g_104c9080;
extern int g_104e6250;
extern int g_104e6278;
extern int g_104e6280;
extern short g_104e62be;
extern int g_104e62c4;

int fn_10455c7d(short p1)
{
    g_104e6278 = (int)&g_104e6280;
    g_104e62be = p1;
    g_104e6280 = (int)&g_104e6250;
    g_104e62c4 = *(int *)((int)&g_104c9080 + p1 * 8);
    return p1;
}
