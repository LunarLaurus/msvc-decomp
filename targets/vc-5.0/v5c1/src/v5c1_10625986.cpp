// 0x10625986 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065f3fc;
int fn_1060ee48(int, int, int, int, int, int);
int fn_1060ed99(int, int, int);

int fn_10625986(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_1065f3fc;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1060ee48(0x1f, 2, 2, 1, 1, 1);
        g_1065f3fc = v1;
        v2 = v1;
    }
    return fn_1060ed99(v2, a, b);
}
