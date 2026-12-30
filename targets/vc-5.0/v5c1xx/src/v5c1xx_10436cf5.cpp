// 0x10436cf5 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc5bc;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_10436cf5(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc5bc;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1041d287(0x1f, v0, v0, v0, 1, 1);
        g_104cc5bc = v1;
        v2 = v1;
    }
    return fn_1041d319(v2, a, b);
}
