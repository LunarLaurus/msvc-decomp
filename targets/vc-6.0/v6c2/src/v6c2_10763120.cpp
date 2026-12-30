// 0x10763120 MATCH flags=/O2 /Gr /Ow size=49
extern int g_107ae218;
int fn_1070d2c7(int, int);
int fn_1070d285(int, int);

int fn_10763120(int a)
{
    if (!fn_1070d2c7(g_107ae218, a)) {
        g_107ae218 = fn_1070d285(g_107ae218, a);
        return 1;
    }
    return 0;
}
