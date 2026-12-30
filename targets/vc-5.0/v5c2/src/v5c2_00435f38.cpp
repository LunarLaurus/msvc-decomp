// 0x00435f38 MATCH flags=/O2 /Gr /Ow size=39
extern int g_00491180[];
extern int g_00494758;
extern int g_0049478c;
int fn_00435f5f(int);

int fn_00435f38(int p1, int p2)
{
    g_00491180[p1] = p2;
    fn_00435f5f(p1);
    *(int *)((int)&g_0049478c + p1 * 5 * 16) = 0x1000000;
    return p1 * 5 * 16 + (int)&g_00494758;
}
