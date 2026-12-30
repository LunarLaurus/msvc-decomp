// 0x1073c48e MATCH flags=/O2 /Gr /Ow size=31
extern int g_107991d0;
extern int g_107991d8;

int fn_1073c48e(int p1, int p2)
{
    return *(int *)((int)&g_107991d8 + p1 * 3 * 4) < *(short *)((int)&g_107991d0 + p1 * 3 * 4);
}
