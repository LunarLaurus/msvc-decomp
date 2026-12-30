// 0x104aeb61 MATCH flags=/O2 size=125
extern int g_104d15c4;
int fn_104aea87(int, int, int, int, int);
int fn_1040cf74(int, int, int, int, int, int);
int fn_1041144e(int, int);
int fn_104aec0d(int);
int fn_104aeac7(int, int);
int fn_1040cffd(int, int, int);

int fn_104aeb61(int a, int b, int c, int d)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

    v0 = fn_104aea87(a, b, c, d, 5);
    v1 = g_104d15c4;
    if (!v1) {
        v2 = fn_1040cf74(0x20, v1, 5, 4, 1, 1);
        g_104d15c4 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = fn_1041144e(v3, v0);
    if (!v4) {
        v5 = fn_104aec0d(v0);
        fn_1040cffd(g_104d15c4, fn_104aeac7(v0, 0), v5);
        v6 = v5;
    } else {
        v6 = v4;
    }
    return v6;
}
