// 0x1043bedb MATCH flags=/O2 size=62
extern int g_104d1390;
int fn_1043bf19(int, int, int, int);

void fn_1043bedb(int a, int b, int c)
{
    int v0;

    v0 = g_104d1390;
    fn_1043bf19(1, a, b, c);
    g_104d1390 = v0;
    fn_1043bf19(2, a, b, c);
    g_104d1390 = v0;
}
