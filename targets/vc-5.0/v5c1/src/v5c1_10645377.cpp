// 0x10645377 OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual int v17(void); virtual int v18(void); };
extern int g_10653d7c;
extern int g_10655064;
extern int g_106550a0;
extern int g_106579b4;
extern S1 *g_1065e3cc;
extern int g_1065f310;
extern int g_1065f574;
S1 *fn_106101c5(void);
S1 *fn_10610591(void);
int fn_1060e799(int);
int fn_106225e3(int, int, int);
int fn_1061fc76(int);

void fn_10645377(int a)
{
    S1 *v0;
    S1 *v1;
    int v2;

    v0 = fn_106101c5();
    g_1065e3cc = v0;
    if (a) {
        v1 = v0;
        goto L106453c1;
    }
    if (g_10653d7c) {
        v1 = v0;
        goto L106453c1;
    }
    if (!v0->v18()) {
        goto L106453bb;
    }
    g_1065e3cc = fn_10610591();
L106453a8:
    v2 = g_106579b4;
    if (!v2) {
        goto L106453ba;
    }
    fn_1061fc76(v2);
L106453ba:
    return;
L106453bb:
    v1 = g_1065e3cc;
L106453c1:
    v1->v17();
    if (!g_1065f574) {
        goto L106453a8;
    }
    if (g_1065f310) {
        goto L106453e1;
    }
    if (!g_10653d7c) {
        goto L106453a8;
    }
L106453e1:
    if (g_106579b4) {
        goto L106453fc;
    }
    g_106579b4 = fn_1060e799(0x8000);
L106453fc:
    fn_106225e3(g_106550a0, g_10655064, g_1065f574);
    goto L106453a8;
}
