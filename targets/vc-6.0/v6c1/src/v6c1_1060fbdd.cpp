// 0x1060fbdd MATCH flags=/O2 size=30
extern int g_1065df28;
extern int g_10667fa8;
int fn_1060fbfb(int, int);

int fn_1060fbdd(int p1)
{
    return fn_1060fbfb(p1, *(int *)((int)&g_10667fa8 + g_1065df28 * 3 * 8));
}
