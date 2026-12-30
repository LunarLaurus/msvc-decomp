// 0x1042807d MATCH flags=/O2 size=45
extern char g_104d22dc;
int fn_1040b41f(int, int);

void fn_1042807d(int a, int b, char c)
{
    char v0;

    v0 = g_104d22dc;
    g_104d22dc = c;
    fn_1040b41f(a, b - 8);
    g_104d22dc = v0;
}
