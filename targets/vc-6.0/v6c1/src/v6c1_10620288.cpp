// 0x10620288 MATCH flags=/O2 size=54
extern int g_1065dfe0;
int fn_1060ab43(int, int, int, int, int, int);
int fn_1060aa9a(int, int, int);

int fn_10620288(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_1065dfe0;
    if (!v0) {
        v1 = fn_1060ab43(0x1f, 2, 2, 1, 1, 1);
        g_1065dfe0 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1060aa9a(v2, a, b);
}
