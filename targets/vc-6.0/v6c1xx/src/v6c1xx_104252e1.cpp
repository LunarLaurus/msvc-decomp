// 0x104252e1 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d1608;
int fn_1041144e(int, int);

int fn_104252e1(int a)
{
    int v0;

    v0 = g_104d1608;
    if (v0) {
        return fn_1041144e(v0, a);
    }
    return 0;
}
