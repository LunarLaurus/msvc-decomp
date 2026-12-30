// 0x1064f9cb MATCH flags=/O2 size=43
extern int g_1066eacc;
int fn_1064f224(void);
int fn_1064244b(int, int);

void fn_1064f9cb(int a, int b)
{
    int v0;

    v0 = g_1066eacc;
    g_1066eacc = b;
    fn_1064244b(a, fn_1064f224());
    g_1066eacc = v0;
}
