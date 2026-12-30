// 0x1044d8a3 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc5f4;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_1044d8a3(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc5f4;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1041d287(0x10, v0, 0xb, 0xa, 1, 1);
        g_104cc5f4 = v1;
        v2 = v1;
    }
    return fn_1041d319(v2, b, a);
}
