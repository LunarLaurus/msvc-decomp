// 0x1042fdf7 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_104bc2ac[];
extern int g_104d2104;
extern int g_104dcbac;
extern char g_104dcbb0[];
extern char g_104dcbb5[];
int fn_104389c3(int);

int fn_1042fdf7(void)
{
    int v1;

    v1 = g_104d2104 << 5;
    if (!(g_104dcbb5[v1] & 0x20)) {
        return fn_104389c3(g_104bc2ac[g_104dcbb0[v1] & 0xf]);
    }
    *(int *)((int)&g_104dcbac + v1) += g_104bc2ac[g_104dcbb0[v1] & 0xf];
    return v1;
}
