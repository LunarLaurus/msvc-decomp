// 0x10493dcc MATCH flags=/O2 size=84
extern int g_104bf6f8;
extern int g_104cd4bc;
extern int g_104cd4c0;
extern int g_104db1f8;
int fn_104816e0(int);
int fn_1048b652(int);

int fn_10493dcc(void)
{
    int v0;

    if (g_104cd4c0) {
        return fn_1048b652(fn_104816e0((int)&g_104db1f8));
    }
    v0 = g_104cd4bc;
    if (v0) {
        return fn_1048b652(fn_104816e0(v0));
    }
    return fn_1048b652(fn_104816e0(g_104bf6f8));
}
