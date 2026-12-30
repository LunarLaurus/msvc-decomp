// 0x1075fb91 OPEN flags=/O2 /Gr /Ow /Zp1 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079bca0[];
extern int g_107a9444;
extern int g_107adfd0;
int fn_1076a8ea(int, int);

int fn_1075fb91(int a)
{
    int v0;
    int v1;
    int v2;

    v0 = g_107adfd0;
    if (v0 < 0x14) {
        v1 = v0;
    } else {
        fn_1076a8ea((int)&g_107a9444, 0x54c);
        v1 = g_107adfd0;
    }
    g_1079bca0[v1] = a;
    v2 = v1 + 1;
    g_107adfd0 = v2;
    return v2;
}
