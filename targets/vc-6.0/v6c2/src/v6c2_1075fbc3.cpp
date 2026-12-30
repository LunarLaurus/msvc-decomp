// 0x1075fbc3 OPEN flags=/O2 /Gr /Ow /Zp1 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079bca0[];
extern int g_107a9444;
extern int g_107adfd0;
int fn_1076a8ea(int, int);

int fn_1075fbc3(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_107adfd0;
    if (v0 > 0) {
        v1 = v0;
    } else {
        fn_1076a8ea((int)&g_107a9444, 0x552);
        v1 = g_107adfd0;
    }
    v2 = v1 - 1;
    g_107adfd0 = v2;
    g_1079bca0[v2] = 0;
    return v2;
}
