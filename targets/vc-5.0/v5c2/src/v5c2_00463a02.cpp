// 0x00463a02 MATCH flags=/O2 /Gr /Ow size=42
extern int g_00499fa0[];
extern short g_0049a000;

int fn_00463a02(int a, int b)
{
    int v0;

    v0 = g_00499fa0[a + (g_0049a000)];
    g_00499fa0[a + (g_0049a000)] = g_00499fa0[(g_0049a000) + b];
    g_00499fa0[(g_0049a000) + b] = v0;
    return (g_0049a000) + b;
}
