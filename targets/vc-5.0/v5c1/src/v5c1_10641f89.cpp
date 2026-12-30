// 0x10641f89 MATCH flags=/O2 size=27
extern int g_1065f3a4;
int fn_1060f8cd(int, int);

int fn_10641f89(void)
{
    int v0;
    int v1;

    fn_1060f8cd(0x8e, 0);
    v0 = g_1065f3a4;
    v1 = v0 + 1;
    g_1065f3a4 = v1;
    return v1;
}
