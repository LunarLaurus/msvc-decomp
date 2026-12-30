// 0x10425287 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d160c;
int fn_1041144e(int, int);

int fn_10425287(int a)
{
    int v0;

    v0 = g_104d160c;
    if (v0) {
        return fn_1041144e(v0, a);
    }
    return 0;
}
