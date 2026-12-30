// 0x1044f5f8 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d160c;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, int, int);

int fn_1044f5f8(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d160c;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1040cf74(0x10, v0, 0xd, 0xc, 1, 1);
        g_104d160c = v1;
        v2 = v1;
    }
    return fn_1040cffd(v2, a, b);
}
