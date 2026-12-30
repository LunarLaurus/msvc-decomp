// 0x1044f62f OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d1600;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_1044f62f(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d1600;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1040cf74(0x10, v0, 0xb, 0xa, 1, 1);
        g_104d1600 = v1;
        v2 = v1;
    }
    return fn_1040cffd(v2, b, a);
}
