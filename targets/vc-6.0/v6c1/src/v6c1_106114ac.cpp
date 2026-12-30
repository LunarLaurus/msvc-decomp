// 0x106114ac OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_10652248[];
extern int g_1065df28;
extern int g_10667fa8;
extern char g_10667fac[];
extern char g_10667fb1[];
int fn_1061029d(int);

int fn_106114ac(void)
{
    int v2;

    v2 = g_1065df28 * 3 * 8;
    if (!(g_10667fb1[v2] & 4)) {
        return fn_1061029d(g_10652248[g_10667fac[v2] & 0xf]);
    }
    *(int *)((int)&g_10667fa8 + v2) += g_10652248[g_10667fac[v2] & 0xf];
    return v2;
}
