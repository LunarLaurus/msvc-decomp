// 0x106101d4 MATCH flags=/O2 size=45
extern int g_1065f4d0;
int fn_1060104f(int, int);

void fn_106101d4(int a, int b, int c)
{
    int v0;

    v0 = g_1065f4d0;
    g_1065f4d0 = c;
    fn_1060104f(a, b - 8);
    g_1065f4d0 = v0;
}
