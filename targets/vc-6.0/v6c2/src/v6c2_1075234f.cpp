// 0x1075234f OPEN flags=/O2 /Gr /Ow /Zp1 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079a1cc;
extern int g_1079a1d8;
int fn_10752288(int, int, int, int, int, int, int);

int fn_1075234f(int a, int b, int c, int d, int e, int f)
{
    int v0;

    if (d) {
        v0 = g_1079a1cc;
    } else {
        v0 = (int)&g_1079a1d8;
    }
    return fn_10752288(v0, a, b, c, d, e, f);
}
