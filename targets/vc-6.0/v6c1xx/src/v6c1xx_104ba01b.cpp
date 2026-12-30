// 0x104ba01b MATCH flags=/O2 size=43
extern int g_104e62c8;
int fn_104b9878(void);
int fn_10488c94(int, int);

void fn_104ba01b(int a, int b)
{
    int v0;

    v0 = g_104e62c8;
    g_104e62c8 = b;
    fn_10488c94(a, fn_104b9878());
    g_104e62c8 = v0;
}
