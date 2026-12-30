// 0x104a00b9 MATCH flags=/O2 size=51
extern int g_104ccb14;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_104a00b9(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104ccb14;
    if (!v0) {
        v1 = fn_1041d287(0x1f, v0, v0, v0, 1, 1);
        g_104ccb14 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1041d319(v2, a, b);
}
