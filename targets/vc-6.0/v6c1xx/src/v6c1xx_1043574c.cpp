// 0x1043574c MATCH flags=/O2 size=29
extern int g_104d2104;
extern int g_104dcbac;
int fn_10435769(int, int);

int fn_1043574c(int p1)
{
    return fn_10435769(p1, *(int *)((int)&g_104dcbac + g_104d2104 * 32));
}
