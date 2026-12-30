// 0x00442166 MATCH flags=/O2 /Gr /Ow size=38
extern int g_0048e2c0;
extern int g_0048e2d4;
int fn_00401863(int);
int fn_004019df(int, int);

int fn_00442166(int a)
{
    int v0;

    v0 = fn_00401863(a);
    fn_004019df(v0, g_0048e2d4);
    fn_004019df(v0, g_0048e2c0);
    return v0;
}
