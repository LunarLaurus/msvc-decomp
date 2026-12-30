// 0x1043f4c9 MATCH flags=/O2 size=54
extern int g_104d21f4;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_1043f4c9(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d21f4;
    if (!v0) {
        v1 = fn_1040cf74(0x1f, 4, 2, 1, 1, 1);
        g_104d21f4 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1040cffd(v2, a, b);
}
