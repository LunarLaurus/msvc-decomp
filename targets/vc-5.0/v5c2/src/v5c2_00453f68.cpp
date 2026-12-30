// 0x00453f68 MATCH flags=/O2 /Gr /Ow size=242
extern int g_004931c0;
extern int g_004931c8;
extern int g_00494380;
extern int g_00494384;
int fn_00401863(int);
int fn_0040189f(int, int);

int fn_00453f68(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_00401863(0);
    fn_0040189f(v0, 1);
    fn_0040189f(v0, 2);
    fn_0040189f(v0, 3);
    fn_0040189f(v0, 4);
    fn_0040189f(v0, 6);
    fn_0040189f(v0, 7);
    fn_0040189f(v0, 8);
    g_00494380 = v0;
    g_00494384 = fn_00401863(0);
    v1 = fn_00401863(0);
    g_004931c0 = v1;
    fn_0040189f(v1, 1);
    fn_0040189f(g_004931c0, 2);
    fn_0040189f(g_004931c0, 3);
    fn_0040189f(g_004931c0, 4);
    v2 = fn_00401863(0);
    g_004931c8 = v2;
    fn_0040189f(v2, 6);
    fn_0040189f(g_004931c8, 7);
    return fn_0040189f(g_004931c8, 8);
}
