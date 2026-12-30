// 0x104322ec OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d2148;
extern int g_104dd954[];
int fn_10488dd4(int);

int fn_104322ec(int a)
{
    int v0;
    int v1;

    v0 = g_104d2148;
    v1 = v0 + 1;
    g_104d2148 = v1;
    if (v1 == 0xa) {
        fn_10488dd4(0x2d);
        g_104dd954[g_104d2148] = a;
        return a;
    }
    g_104dd954[v1] = a;
    return v1;
}
