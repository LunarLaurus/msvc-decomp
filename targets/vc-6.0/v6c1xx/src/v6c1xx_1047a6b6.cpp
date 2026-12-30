// 0x1047a6b6 MATCH flags=/O2 size=53
extern int g_104d15dc;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_1047a6b6(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d15dc;
    if (!v0) {
        v1 = fn_1040cf74(0x10, v0, 0xe, 0xd, 1, 1);
        g_104d15dc = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1040cffd(v2, b, a);
}
