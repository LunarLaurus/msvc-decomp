// 0x1077b214 MATCH flags=/O2 /Gr /Ow size=42
extern short g_10799210;
extern int g_10799258[];

int fn_1077b214(int a, int b)
{
    int v0;

    v0 = g_10799258[a + (g_10799210)];
    g_10799258[a + (g_10799210)] = g_10799258[(g_10799210) + b];
    g_10799258[(g_10799210) + b] = v0;
    return (g_10799210) + b;
}
