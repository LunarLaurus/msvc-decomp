// 0x10478561 MATCH flags=/O2 size=27
extern int g_104d2144;
int fn_104271a1(int, int);

int fn_10478561(void)
{
    int v0;
    int v1;

    fn_104271a1(0x8e, 0);
    v0 = g_104d2144;
    v1 = v0 + 1;
    g_104d2144 = v1;
    return v1;
}
