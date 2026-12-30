// 0x104b6a5e MATCH flags=/O2 size=43
extern int g_104c8694;
int fn_104b67df(void);
int fn_104918e0(int, int);

void fn_104b6a5e(int a, int b)
{
    int v0;

    v0 = g_104c8694;
    g_104c8694 = b;
    fn_104918e0(a, fn_104b67df());
    g_104c8694 = v0;
}
