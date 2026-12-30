// 0x10403d69 MATCH flags=/O2 size=45
extern int g_104cd6e8;
int fn_104016d4(int, int);

void fn_10403d69(int a, int b, int c)
{
    int v0;

    v0 = g_104cd6e8;
    g_104cd6e8 = c;
    fn_104016d4(a, b - 8);
    g_104cd6e8 = v0;
}
