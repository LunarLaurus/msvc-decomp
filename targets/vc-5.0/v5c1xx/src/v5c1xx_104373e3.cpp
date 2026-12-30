// 0x104373e3 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern int g_104c082c;
extern int g_104c0838;
extern char g_104c0adc;
extern S1 *g_104cc3e0;
int fn_10424ded(int, int);

int fn_104373e3(int a, int b)
{
    int v0;

    if (!a) {
        goto L104713d2;
    }
    v0 = fn_10424ded(a, b);
    if (g_104c082c) {
        goto L104713d3;
    }
L1043740d:
    return v0;
L104713d2:
    return a;
L104713d3:
    if (g_104c0adc) {
        goto L104713ed;
    }
L104713dc:
    g_104cc3e0->v7(v0);
    goto L1043740d;
L104713ed:
    if (g_104c0838) {
        goto L104713dc;
    }
    goto L1043740d;
}
