// 0x1044d089 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc5fc;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_1044d089(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc5fc;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1041d287(0x10, v0, 0xd, 0xc, 1, 1);
        g_104cc5fc = v1;
        v2 = v1;
    }
    return fn_1041d319(v2, a, b);
}
