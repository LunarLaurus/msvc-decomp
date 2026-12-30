// 0x1060c008 MATCH flags=/O2 size=30
extern int g_1065f35c;
extern int g_10653bf4;
int fn_1060c026(int, int);

int fn_1060c008(int p1)
{
    return fn_1060c026(p1, *(int *)((int)&g_10653bf4 + g_1065f35c * 3 * 8));
}
