// 0x10499280 MATCH flags=/O2 size=51
extern int g_104d1b40;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_10499280(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d1b40;
    if (!v0) {
        v1 = fn_1040cf74(0x1f, v0, v0, v0, 1, 1);
        g_104d1b40 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1040cffd(v2, a, b);
}
