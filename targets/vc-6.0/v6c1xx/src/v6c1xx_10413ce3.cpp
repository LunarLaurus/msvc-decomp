// 0x10413ce3 MATCH flags=/O2 size=21
extern int g_104d2cd0;
extern int g_104d2cd4;

int fn_10413ce3(int a)
{
    int v0;

    v0 = g_104d2cd0;
    g_104d2cd4 = v0;
    g_104d2cd0 = a;
    return v0;
}
