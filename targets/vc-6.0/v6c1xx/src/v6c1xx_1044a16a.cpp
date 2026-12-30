// 0x1044a16a OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual int v22(void); virtual int v23(void); };
extern S1 *g_104d13e0;
extern char g_104d2098;
extern int g_104d241c;
extern int g_104de32c;
extern char g_104ded88;
extern int g_104ded8c;
extern int g_104e2814;
S1 *fn_1042e2bd(void);
S1 *fn_104011f5(void);
int fn_104011d8(int);
int fn_1043fc1c(int, int, int);
int fn_1040110a(int);

void fn_1044a16a(char a)
{
    S1 *v0;
    S1 *v1;
    int v2;

    v0 = fn_1042e2bd();
    g_104d13e0 = v0;
    if ((a)) {
        v1 = v0;
        goto L1044a19b;
    }
    if (g_104ded88) {
        v1 = v0;
        goto L1044a19b;
    }
    if (((char)v0->v23())) {
        goto L104880ff;
    }
    v1 = g_104d13e0;
L1044a19b:
    v1->v22();
    if (!g_104d241c) {
        goto L1044a1c3;
    }
    if (g_104d2098) {
        goto L1048810e;
    }
    if (g_104ded88) {
        goto L1048810e;
    }
L1044a1c3:
    v2 = g_104e2814;
    if (!v2) {
        goto L1044a1d3;
    }
    fn_1040110a(v2);
L1044a1d3:
    return;
L104880ff:
    g_104d13e0 = fn_104011f5();
    goto L1044a1c3;
L1048810e:
    if (g_104e2814) {
        goto L10488129;
    }
    g_104e2814 = fn_104011d8(0x8000);
L10488129:
    fn_1043fc1c(g_104ded8c, g_104de32c, g_104d241c);
    goto L1044a1c3;
}
