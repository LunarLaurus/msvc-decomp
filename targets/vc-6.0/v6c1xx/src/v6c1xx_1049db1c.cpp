// 0x1049db1c MATCH flags=/O2 size=41
extern int g_104ce310;
extern int g_104e47c4;
extern "C" __declspec(dllimport) int swprintf(int, int, int);

int fn_1049db1c(int p1, int p2)
{
    if (((int *)p2)[p1] == 0) {
        swprintf((int)&g_104e47c4, (int)&g_104ce310, p1);
        return (int)&g_104e47c4;
    }
    return ((int *)p2)[p1];
}
