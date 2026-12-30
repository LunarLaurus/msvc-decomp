// 0x1043c767 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual int v22(void); virtual int v23(void); };
extern int g_104bf20c;
extern int g_104c0ab8;
extern int g_104c0af4;
extern int g_104c4eec;
extern S1 *g_104cc3e0;
extern int g_104cd4c0;
extern int g_104cd824;
S1 *fn_1041c7f0(void);
S1 *fn_10407ca9(void);
int fn_104233ba(int);
int fn_1043be36(int, int, int);
int fn_104233d7(int);

void fn_1043c767(int a)
{
    S1 *v0;
    S1 *v1;
    int v2;

    v0 = fn_1041c7f0();
    g_104cc3e0 = v0;
    if (a) {
        v1 = v0;
        goto L1047480b;
    }
    if (g_104bf20c) {
        v1 = v0;
        goto L1047480b;
    }
    if (!v0->v23()) {
        goto L10474805;
    }
    g_104cc3e0 = fn_10407ca9();
L1043c7a4:
    v2 = g_104c4eec;
    if (!v2) {
        goto L1043c7b6;
    }
    fn_104233d7(v2);
L1043c7b6:
    return;
L10474805:
    v1 = g_104cc3e0;
L1047480b:
    v1->v22();
    if (!g_104cd824) {
        goto L1043c7a4;
    }
    if (g_104cd4c0) {
        goto L10474833;
    }
    if (!g_104bf20c) {
        goto L1043c7a4;
    }
L10474833:
    if (g_104c4eec) {
        goto L1047484e;
    }
    g_104c4eec = fn_104233ba(0x8000);
L1047484e:
    fn_1043be36(g_104c0af4, g_104c0ab8, g_104cd824);
    goto L1043c7a4;
}
