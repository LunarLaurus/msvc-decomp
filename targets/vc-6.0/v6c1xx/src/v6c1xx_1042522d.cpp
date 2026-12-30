// 0x1042522d OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d1604;
int fn_1041144e(int, int);

int fn_1042522d(int a)
{
    int v0;

    v0 = g_104d1604;
    if (v0) {
        return fn_1041144e(v0, a);
    }
    return 0;
}
