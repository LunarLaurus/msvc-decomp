// 0x10436e28 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc6e8;
int fn_1041d287(int, int, int, int, int, int);

int fn_10436e28(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc6e8;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1041d287(0x1f, v0, v0, v0, 1, 1);
        g_104cc6e8 = v1;
        v2 = v1;
    }
    return v2;
}
