// 0x104263e8 MATCH flags=/O2 size=29
extern int g_104cd538;
extern int g_104befec;
int fn_10426405(int, int);

int fn_104263e8(int p1)
{
    return fn_10426405(p1, *(int *)((int)&g_104befec + g_104cd538 * 32));
}
