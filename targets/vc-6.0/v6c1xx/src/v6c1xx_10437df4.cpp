// 0x10437df4 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern S1 *g_104d13e0;
extern char g_104de28d;
extern int g_104de324;
extern int g_104de328;
int fn_10434608(int, int);

int fn_10437df4(int a, int b)
{
    int v0;

    if (!a) {
        goto L1046adb5;
    }
    v0 = fn_10434608(a, b);
    if (!g_104de328) {
        goto L10437e2f;
    }
    if (g_104de28d) {
        goto L10437e33;
    }
L10437e23:
    g_104d13e0->v7(v0);
L10437e2f:
    return v0;
L10437e33:
    if (g_104de324) {
        goto L10437e23;
    }
    goto L10437e2f;
L1046adb5:
    return a;
}
