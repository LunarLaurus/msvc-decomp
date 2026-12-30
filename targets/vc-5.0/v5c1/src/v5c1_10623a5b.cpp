// 0x10623a5b OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065f3a0;
extern int g_1065f3a4;
int fn_10603fc2(int);
int fn_1061078e(int);
int fn_1060f8cd(int, int);
int fn_106460be(int);

int fn_10623a5b(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;

    if (g_1065f3a4 <= 0) {
        fn_10603fc2(0x24);
        fn_1061078e(a);
        fn_1060f8cd(0x8d, a);
        v0 = g_1065f3a0;
        v1 = v0 + 1;
        g_1065f3a0 = v1;
        return v1;
    }
    fn_106460be(0x2be);
    v2 = g_1065f3a0;
    v3 = v2 + 1;
    g_1065f3a0 = v3;
    return v3;
}
