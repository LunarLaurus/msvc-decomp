// 0x1041db6f OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d16f4;
int fn_1040cf74(int, int, int, int, int, int);

int fn_1041db6f(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d16f4;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1040cf74(0x1f, v0, v0, v0, 1, 1);
        g_104d16f4 = v1;
        v2 = v1;
    }
    return v2;
}
